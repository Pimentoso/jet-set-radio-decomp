int syTmrGetCount(void);
int syTmrDiffCount(int, int);
int gdFsWaitCompleteReq(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);

/* the file system's work: its drive calls (+20 aborts a read on a channel), the handle it serves, its library calls (+72 runs the
   server) */
struct fs_work {
    char pad0[12];
    void (**drive)(int);
    char pad16[12];
    struct fs_handle *served;
    char pad32[28];
    void (**library)(void);
};

/* a file handle: its work, read channel, channel wait (1: ready), action, in-use flag and state (2 reading, 4 busy) */
struct fs_handle {
    struct fs_work *work;
    char pad4[56];
    int channel;
    int wait;
    char pad68[4];
    short action;
    char pad74[2];
    short used;
    char pad78[2];
    short state;
};

/* manual: stops a read in progress. A null or unused handle is -10; a handle not reading or busy just goes idle (0); one the work
   is not serving is -13. Runs the server until the channel wait is 1, -21 past EE6B28 ticks; waits 1563 ticks more, then with every
   interrupt masked checks again (the vertical blank's server may have ended the request meanwhile), aborts the read on the channel,
   marks the handle stopped (action 3) and waits for the request to complete */
int gdFsStopRd(struct fs_handle *h)
{
    int t0;
    int mask;
    unsigned int waited;
    int r;

    if (h == 0 || h->used == 0)
        return -10;
    if (h->state != 2 && h->state != 4) {
        h->state = 0;
        return 0;
    }
    if (h->work->served != h)
        return -13;
    t0 = syTmrGetCount();
    while (h->wait != 1) {
        if (h->state != 2 && h->state != 4) {
            h->state = 0;
            return 0;
        }
        waited = syTmrDiffCount(t0, syTmrGetCount());
        if (waited > 0xEE6B28)
            return -21;
        h->work->library[18]();
    }
    t0 = syTmrGetCount();
    do
        waited = syTmrDiffCount(t0, syTmrGetCount());
    while (waited < 1563);
    mask = _builtin_get_imask();
    _builtin_set_imask(15);
    for (;;) {
        if (h->state != 2 && h->state != 4) {
            h->state = 0;
            r = 0;
            break;
        }
        if (h->work->served != h) {
            r = -13;
            break;
        }
        h->work->drive[5](h->channel);
        h->action = 3;
        _builtin_set_imask(mask);
        return gdFsWaitCompleteReq((int)h);
    }
    _builtin_set_imask(mask);
    return r;
}
