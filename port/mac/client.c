/* Native Apple Silicon presentation for the recompiled game. */
#define GL_SILENCE_DEPRECATION
#include <OpenGL/gl3.h>
#include <SDL3/SDL.h>
#include <stdio.h>
#include <errno.h>
#include <poll.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include "port.h"
#include "bridge.h"
#include "controls.h"

void port_render_init(void);
void port_render_frame(int, int);
void port_render_to(uint32_t *, int, int);
static GLuint textures[4097];
static uint32_t pixels[1024 * 1024];
static struct rvert vertices[1 << 20];
static unsigned char pcm[32768];

static SDL_Window *window;

static void events(void)
{
    SDL_Event e;
    while (SDL_PollEvent(&e)) {
        if (e.type == SDL_EVENT_QUIT || (e.type == SDL_EVENT_KEY_DOWN && e.key.key == SDLK_ESCAPE))
            exit(0);
        if (e.type == SDL_EVENT_KEY_DOWN && e.key.key == SDLK_F11 && !e.key.repeat)
            SDL_SetWindowFullscreen(window, !(SDL_GetWindowFlags(window) & SDL_WINDOW_FULLSCREEN));
    }
}

/* Poll between reads, including during loading screens when there are no
   frame commands. A read may contain parts of several renderer packets. */
static bool receive(void *data, size_t bytes)
{
    static unsigned char buf[262144];
    static size_t pos, end;
    unsigned char *dst = data;
    while (bytes) {
        if (pos == end) {
            struct pollfd fd = {STDIN_FILENO, POLLIN, 0};
            int ready = poll(&fd, 1, 50);
            if (!ready || (ready < 0 && errno == EINTR)) {
                events();
                continue;
            }
            if (ready < 0) exit(1);
            ssize_t n = read(STDIN_FILENO, buf, sizeof buf);
            if (n < 0 && errno == EINTR) continue;
            if (n == 0 && dst == data) return false;
            if (n <= 0) {
                fprintf(stderr, "Incomplete renderer packet\n");
                exit(1);
            }
            pos = 0;
            end = (size_t)n;
        }
        size_t count = bytes < end - pos ? bytes : end - pos;
        memcpy(dst, buf + pos, count);
        pos += count;
        dst += count;
        bytes -= count;
    }
    return true;
}

static void reply(const void *data, size_t bytes)
{
    if (fwrite(data, 1, bytes, stdout) != bytes || fflush(stdout))
        exit(1);
}

int main(void)
{
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_GAMEPAD))
        goto fail;
#ifdef JSR_BUNDLE
    extern int launch_game(void);
    if (!launch_game()) goto fail;
#endif
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 4);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 1);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 24);
    SDL_WindowFlags flags = SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE;
#ifdef JSR_BUNDLE
    extern bool start_fullscreen;
    if (start_fullscreen) flags |= SDL_WINDOW_FULLSCREEN;
#endif
    window = SDL_CreateWindow(PORT_TITLE, 960 * PORT_ASPECT_W / PORT_ASPECT_H, 960, flags);
    if (!window || !SDL_GL_CreateContext(window))
        goto fail;
    SDL_GL_SetSwapInterval(0);
    port_render_init();
    SDL_AudioSpec spec = {SDL_AUDIO_S16, 2, 44100};
    SDL_AudioStream *audio = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, NULL, NULL);
    if (audio) SDL_ResumeAudioStreamDevice(audio);
    else fprintf(stderr, "Audio unavailable: %s\n", SDL_GetError());

    struct packet p;
    unsigned frames = 0;
    const char *capture = getenv("JSR_CAPTURE_EVERY");
    unsigned interval = capture ? (unsigned)atoi(capture) : 0;
    Uint64 start = SDL_GetTicks();
    while (receive(&p, sizeof p)) {
        if (p.w > 1024 || p.h > 1024) goto invalid;
        size_t bytes = p.w * p.h * sizeof *pixels;
        switch (p.type) {
        case TEXTURE:
            if (!p.id || p.id >= SDL_arraysize(textures)) goto invalid;
            if (!receive(pixels, bytes)) goto invalid;
            if (!textures[p.id]) glGenTextures(1, &textures[p.id]);
            glBindTexture(GL_TEXTURE_2D, textures[p.id]);
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, p.w, p.h, 0, GL_RGBA, GL_UNSIGNED_BYTE, pixels);
            break;
        case DRAW: {
            struct rdraw d;
            if (!receive(&d, sizeof d)) goto invalid;
            if (d.texture >= SDL_arraysize(textures) || p.id > SDL_arraysize(vertices) || p.id % 3)
                goto invalid;
            d.texture = textures[d.texture];
            if (!receive(vertices, p.id * sizeof *vertices)) goto invalid;
            render_tris(vertices, p.id, &d);
            break;
        }
        case BACKGROUND:
            render_set_background(((p.id >> 16) & 255) / 255.f, ((p.id >> 8) & 255) / 255.f, (p.id & 255) / 255.f);
            break;
        case TARGET:
            render_alpha_ref = p.id;
            port_render_to(pixels, p.w, p.h);
            reply(pixels, bytes);
            break;
        case AUDIO:
            if (p.id > sizeof pcm) goto invalid;
            if (!receive(pcm, p.id)) goto invalid;
            if (audio && SDL_GetAudioStreamQueued(audio) < 17640)
                SDL_PutAudioStreamData(audio, pcm, p.id);
            break;
        case RUMBLE:
            if (pad) SDL_RumbleGamepad(pad, p.id, p.id, p.id ? 500 : 0);
            break;
        case FRAME: {
            events();
            struct controls state = poll_controls();
            reply(&state, sizeof state);
            int w, h;
            SDL_GetWindowSizeInPixels(window, &w, &h);
            render_alpha_ref = p.id;
            port_render_frame(w, h);
            if (interval && (frames + 1) % interval == 0 && w > 0 && h > 0) {
                SDL_Surface *shot = SDL_CreateSurface(w, h, SDL_PIXELFORMAT_RGBA32);
                if (shot) {
                    char path[128];
                    snprintf(path, sizeof path, "%s/frame-%dx%d-%u.bmp", getenv("JSR_CAPTURE_DIR") ? getenv("JSR_CAPTURE_DIR") : "build/native", w, h, frames + 1);
                    glReadPixels(0, 0, w, h, GL_RGBA, GL_UNSIGNED_BYTE, shot->pixels);
                    SDL_FlipSurface(shot, SDL_FLIP_VERTICAL);
                    SDL_SaveBMP(shot, path);
                    SDL_DestroySurface(shot);
                }
            }
            SDL_GL_SwapWindow(window);
            if (++frames == 1 || frames % 300 == 0)
                fprintf(stderr, "Mac frame %u, %dx%d, %s, %s\n", frames, w, h,
                        (SDL_GetWindowFlags(window) & SDL_WINDOW_FULLSCREEN) ? "fullscreen" : "windowed",
                        pad ? SDL_GetGamepadName(pad) : "keyboard");
            break;
        }
        default: goto invalid;
        }
    }
    fprintf(stderr, "%u frames in %.2fs\n", frames, (SDL_GetTicks() - start) / 1000.0);
#ifdef JSR_BUNDLE
    extern int game_status(void);
    return game_status() || !frames;
#else
    return frames ? 0 : 1;
#endif
invalid:
    fprintf(stderr, "Invalid renderer packet %u\n", p.type);
    return 1;
fail:
    SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, PORT_TITLE, SDL_GetError(), NULL);
    fprintf(stderr, "SDL: %s\n", SDL_GetError());
    return 1;
}
