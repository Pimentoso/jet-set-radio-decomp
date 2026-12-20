/* Launch the ARM64 game with two private pipes. Only the renderer uses
   the window server, the physical gamepad and the audio device. */
#include <SDL3/SDL.h>
#include <errno.h>
#include <signal.h>
#include <spawn.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/wait.h>
#include <unistd.h>

extern char **environ;
static pid_t engine;
int aspect_w = 16, aspect_h = 9;

static void stop_game(void)
{
    if (engine > 0) {
        kill(engine, SIGTERM);
        waitpid(engine, NULL, 0);
    }
}

extern int choose_display(bool *fullscreen);
bool start_fullscreen;

static void choose_aspect(void)
{
    const char *preset = getenv("JSR_ASPECT");
    int wide;
    if (preset) {
        wide = !strcmp(preset, "16:9");
        const char *full = getenv("JSR_FULLSCREEN");
        start_fullscreen = full && !strcmp(full, "1");
    } else {
        wide = choose_display(&start_fullscreen);
        if (wide < 0) exit(0);
    }
    if (!wide) {
        aspect_w = 4;
        aspect_h = 3;
    }
}

int launch_game(void)
{
    choose_aspect();
    const char *resources = SDL_GetBasePath();
    char *prefs = SDL_GetPrefPath("", "Jet Set Radio");
    if (!resources || !prefs || chdir(resources))
        return SDL_SetError("Cannot access the game files or save folder.");
    char *save = NULL;
    if (asprintf(&save, "%svmu", prefs) < 0) return 0;
    SDL_free(prefs);
    setenv("GDI", "disc/game.gdi", 1);
    setenv("JSR_MAC_DISPLAY", "1", 1);
    char *args[12] = {"../MacOS/jsr-engine", "--data", "data", "--vmu", save};
    int n = 5;
    if (getenv("JSR_SECONDS")) {
        args[n++] = "--seconds";
        args[n++] = getenv("JSR_SECONDS");
    }
    if (getenv("JSR_KEYS")) {
        args[n++] = "--keys";
        args[n++] = getenv("JSR_KEYS");
    }
    int input[2], output[2];
    if (pipe(input) || pipe(output)) return SDL_SetError("Could not create game pipes");
    posix_spawn_file_actions_t files;
    posix_spawn_file_actions_init(&files);
    posix_spawn_file_actions_adddup2(&files, input[0], STDIN_FILENO);
    posix_spawn_file_actions_adddup2(&files, output[1], STDOUT_FILENO);
    for (int i = 0; i < 2; i++) {
        posix_spawn_file_actions_addclose(&files, input[i]);
        posix_spawn_file_actions_addclose(&files, output[i]);
    }
    int err = posix_spawn(&engine, args[0], &files, NULL, args, environ);
    posix_spawn_file_actions_destroy(&files);
    free(save);
    if (err)
        return SDL_SetError("Game engine launch failed (%s).", strerror(err));
    atexit(stop_game);
    close(input[0]);
    close(output[1]);
    if (dup2(output[0], STDIN_FILENO) < 0 || dup2(input[1], STDOUT_FILENO) < 0)
        return SDL_SetError("Could not connect to game");
    close(input[1]);
    close(output[0]);
    signal(SIGPIPE, SIG_IGN);
    return 1;
}

int game_status(void)
{
    int status;
    if (waitpid(engine, &status, 0) < 0) return 1;
    engine = 0;
    if (WIFEXITED(status) && WEXITSTATUS(status) == 0) return 0;
    if (!getenv("JSR_SECONDS")) SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Jet Set Radio", "The game engine stopped unexpectedly.", NULL);
    return 1;
}
