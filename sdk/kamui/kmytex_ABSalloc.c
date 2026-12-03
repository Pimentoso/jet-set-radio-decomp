/* manual: takes size (rounded up to 32) bytes at the given address out of a bank's free list, splitting the free block as needed, links the used block to the texture record and sets its flags; 0 done, 3 no room */
typedef struct entry {
    unsigned short flags;
    unsigned short pad;
    struct entry *next;
    struct entry *prev;
    int start;
    int len;
    int *tex;
} Entry;

typedef struct {
    Entry *head;
    Entry *tail;
    Entry *freeHead;
    Entry *freeTail;
    int freeBytes;
} Bank;

#define BANKS ((Bank *)0x8C2AAA40)

Entry *kmytex_FBAllocEntry(void);
void kmytex_FBFreeEntry(Entry *);
void kmytex_FBDeQueueEntry(Entry **, Entry **, Entry *);
void kmytex_FBEnQueueTop(Entry **, Entry **, Entry *);
void kmytex_FBEnQueueEntry(Entry **, Entry *, Entry *);

#define SETFLAGS(e) \
    if (bank == 0) \
        (e)->flags |= 0x80; \
    else \
        (e)->flags |= 0x100; \
    if (a5 != 0) \
        (e)->flags |= 2; \
    if (a6 != 0) \
        (e)->flags |= 4

int kmytex_ABSalloc(short bank, int addr, int size, int *tex, int a5, int a6)
{
    Entry *found;
    Entry *e;
    Entry *n;
    Entry *rest;
    int end;
    int rem;
    int oldlen;
    int lead;

    end = addr + size;
    rem = size % 32;
    if (rem != 0)
        size += 32 - rem;
    found = 0;
    e = BANKS[bank].freeHead;
    while (e != 0) {
        if (e->start <= addr && e->start + e->len > addr && e->start <= end && e->start + e->len >= end) {
            found = e;
            e = 0;
        } else {
            e = e->prev;
        }
    }
    if (found == 0)
        return 3;
    if (found->len == size) {
        kmytex_FBDeQueueEntry(&BANKS[bank].freeHead, &BANKS[bank].freeTail, found);
        kmytex_FBEnQueueTop(&BANKS[bank].head, &BANKS[bank].tail, found);
        tex[7] = found->start;
        found->tex = tex;
        found->flags = 1;
        SETFLAGS(found);
        BANKS[bank].freeBytes -= found->len;
        return 0;
    }
    if (found->start == addr) {
        n = kmytex_FBAllocEntry();
        if (n == 0)
            return 3;
        n->start = found->start;
        n->len = size;
        found->len -= size;
        found->start += size;
        kmytex_FBEnQueueTop(&BANKS[bank].head, &BANKS[bank].tail, n);
        tex[7] = n->start;
        n->tex = tex;
        SETFLAGS(n);
    } else if (found->start + found->len == end) {
        n = kmytex_FBAllocEntry();
        if (n == 0)
            return 3;
        found->len -= size;
        n->start = addr;
        n->len = size;
        kmytex_FBEnQueueTop(&BANKS[bank].head, &BANKS[bank].tail, n);
        tex[7] = n->start;
        n->tex = tex;
        SETFLAGS(n);
    } else {
        n = kmytex_FBAllocEntry();
        if (n == 0)
            return 3;
        rest = kmytex_FBAllocEntry();
        if (rest == 0) {
            kmytex_FBFreeEntry(n);
            return 3;
        }
        oldlen = found->len;
        lead = addr - found->start;
        found->len = lead;
        n->start = addr;
        n->len = size;
        kmytex_FBEnQueueTop(&BANKS[bank].head, &BANKS[bank].tail, n);
        rest->start = addr + size;
        rest->len = oldlen - size - lead;
        kmytex_FBEnQueueEntry(&BANKS[bank].freeTail, rest, BANKS[bank].freeTail);
        tex[7] = n->start;
        n->tex = tex;
        SETFLAGS(n);
    }
    BANKS[bank].freeBytes -= n->len;
    return 0;
}
