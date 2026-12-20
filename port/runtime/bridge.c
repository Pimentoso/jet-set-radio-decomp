#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <pthread.h>
#include "bridge.h"

int mac_display;
struct controls mac_pad;
static FILE *commands;
static unsigned char buffer[262144], pcm[32768];
static size_t queued;
static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;

void mac_init(void)
{
    if (!getenv("JSR_MAC_DISPLAY"))
        return;
    /* Reserve the original stdout for packets. Interpreter diagnostics go to stderr. */
    commands = fdopen(dup(STDOUT_FILENO), "wb");
    if (!commands || dup2(STDERR_FILENO, STDOUT_FILENO) < 0 ||
        setvbuf(commands, (char *)buffer, _IOFBF, sizeof buffer)) {
        perror("Mac display");
        exit(1);
    }
    mac_display = 1;
}

void mac_send(struct packet p, const void *data, size_t bytes)
{
    if (!fwrite(&p, sizeof p, 1, commands) || (bytes && !fwrite(data, bytes, 1, commands)))
        exit(1);
}

void mac_draw(const struct rdraw *d, const struct rvert *v, unsigned n)
{
    mac_send((struct packet){DRAW, n}, d, sizeof *d);
    if (!fwrite(v, sizeof *v, n, commands))
        exit(1);
}

void mac_reply(void *data, size_t bytes)
{
    if (fflush(commands) || !fread(data, bytes, 1, stdin))
        exit(0);
}

/* Only the game thread writes the pipe. Drop old samples on long stalls. */
void mac_audio(const void *data, size_t bytes)
{
    pthread_mutex_lock(&lock);
    if (queued + bytes > sizeof pcm)
        queued = 0;
    if (bytes <= sizeof pcm) {
        memcpy(pcm + queued, data, bytes);
        queued += bytes;
    }
    pthread_mutex_unlock(&lock);
}

void mac_frame(void)
{
    unsigned char samples[sizeof pcm];
    pthread_mutex_lock(&lock);
    size_t n = queued;
    memcpy(samples, pcm, n);
    queued = 0;
    pthread_mutex_unlock(&lock);
    if (n)
        mac_send((struct packet){AUDIO, n}, samples, n);
    mac_send((struct packet){FRAME, render_alpha_ref}, NULL, 0);
    mac_reply(&mac_pad, sizeof mac_pad);
}
