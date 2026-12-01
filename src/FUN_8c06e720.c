/* manual: a depth-first search for a way to the goal through a table of links (0x2C bytes an entry: a count at 0x24, the list at
   0x28), nearest first: the three closest links to the object's position are kept sorted and each is tried in turn. The path is
   written into the node chain. The generated C mixed up the frame's saved registers with its locals and never ended. */
struct link {
    int id;
    float x, y, z;
};
struct node {
    int id;                                     /* 0x00 */
    void *at;                                   /* 0x04 */
    int kind;                                   /* 0x08 */
    struct node *prev;                          /* 0x0C */
};
struct vec3 { float x, y, z; };
struct dists { float d[3]; };

#define ENTRY(n) (*(int *)(*(int *)0x8C2C7234 + 4) + (n) * 0x2C)

int FUN_8c06e720(int obj, struct node *node, int target, int skip, int goal)
{
    struct dists best;
    int ids[3];
    float *places[3];
    struct vec3 *pos;
    struct link *l;
    struct node *p;
    unsigned int i, count;
    int k, m, n, id, at;
    float dx, dy, dz, dist;

    best = *(struct dists *)0x8C1B6380;
    at = target * 0x2C;
    pos = *(struct vec3 **)(obj + 0xD4);
    count = *(unsigned int *)(*(int *)(*(int *)0x8C2C7234 + 4) + at + 0x24);
    l = *(struct link **)(*(int *)(*(int *)0x8C2C7234 + 4) + at + 0x28);
    if (node->prev == *(struct node **)0x8C2C7230 || node->prev->prev == *(struct node **)0x8C2C7230) {
        return 1;
    }
    for (i = 0; i < count; i++, l++) {
        p = *(struct node **)(obj + 0x90);
        id = l->id;
        if (id == skip) {
            continue;
        }
        if (id == goal) {
            node->prev->prev->id = goal;
            node->prev->prev->at = (void *)(ENTRY(goal) + 0x18);
            node->prev->prev->kind = 0;
            node->prev->prev->prev->id = -1;
            node->prev->id = goal;
            node->prev->at = &l->x;
            node->prev->kind = 1;
            node->id = target;
            node->at = (void *)(*(int *)(*(int *)0x8C2C7234 + 4) + at + 0x18);
            node->kind = 0;
            return 1;
        }
        while (p->id >= 0) {
            if (p == node || p->id == id) {
                break;
            }
            p = p->prev->prev;
        }
        if (p != node && p->id == id) {
            continue;
        }
        dx = pos->x - l->x;
        dy = pos->y - l->y;
        dz = pos->z - l->z;
        dist = dx * dx + dy * dy + dz * dz;
        for (k = 0; k < 3; k++) {
            if (best.d[k] > dist || 0.0f > best.d[k]) {
                if (k <= 1) {
                    m = 1;
                    do {
                        best.d[m + 1] = best.d[m];
                        ids[m + 1] = ids[m];
                        places[m + 1] = places[m];
                        m--;
                    } while (m >= k);
                }
                best.d[k] = dist;
                ids[k] = l->id;
                places[k] = &l->x;
                break;
            }
        }
    }
    for (n = 0; n < 3 && !(0.0f > best.d[n]); n++) {
        node->prev->id = ids[n];
        node->prev->at = places[n];
        node->prev->kind = 1;
        node->id = target;
        node->at = (void *)(*(int *)(*(int *)0x8C2C7234 + 4) + at + 0x18);
        node->kind = 0;
        if (FUN_8c06e720(obj, node->prev->prev, ids[n], target, goal) != 0) {
            node->prev->id = ids[n];
            node->prev->at = places[n];
            node->prev->kind = 1;
            node->id = target;
            node->at = (void *)(*(int *)(*(int *)0x8C2C7234 + 4) + at + 0x18);
            node->kind = 0;
            return 1;
        }
    }
    return 0;
}
