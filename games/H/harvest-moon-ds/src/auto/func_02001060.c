#include "m2c.h"
typedef struct Blk {
    s32 size;
    struct Blk *next;
    u8 data[1];
} Blk;
typedef struct Heap {
    s32 size;
    Blk *used;
    Blk *free;
    u8 data[1];
} Heap;
void func_02000f98(Blk *, Blk *);
Blk *func_02000fac(Heap *, Blk *);
s32 func_02001060(Heap *h, void *p) {
    Blk *b;
    Blk *prev;
    Blk *r;
    if (h != NULL) {
        if (p != NULL) {
            prev = NULL;
            for (b = h->used; b != NULL; prev = b, b = b->next) {
                if ((void *) b->data == p) {
                    if (prev == NULL) {
                        h->used = b->next;
                    } else {
                        func_02000f98(prev, b);
                    }
                    b->next = NULL;
                    r       = func_02000fac(h, b);
                    if (r != NULL) {
                        if ((Blk *) (h->data + h->size) == r) {
                            h->size += r->size;
                        } else {
                            r->next = h->free;
                            h->free = r;
                        }
                    }
                    return 0;
                }
            }
            return 4;
        }
        return 3;
    }
    return 1;
}
