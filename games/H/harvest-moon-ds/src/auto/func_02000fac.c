#include "m2c.h"

typedef struct Blk_02000fac {
    s32 size;
    struct Blk_02000fac *next;
} Blk_02000fac;

typedef struct {
    s32 unk0;
    s32 unk4;
    Blk_02000fac *free;
} Heap_02000fac;

void func_02000f98(Blk_02000fac *prev, Blk_02000fac *b);

Blk_02000fac *func_02000fac(Heap_02000fac *h, Blk_02000fac *blk) {
    Blk_02000fac *prev = NULL;
    Blk_02000fac *end  = (Blk_02000fac *) ((s8 *) blk + blk->size);
    Blk_02000fac *b;
    Blk_02000fac *c;
    for (b = h->free; b != NULL; b = b->next) {
        if (b == end) {
            if (prev == NULL) {
                h->free = b->next;
            } else {
                func_02000f98(prev, b);
            }
            b->next = NULL;
            blk->size += b->size;
            break;
        }
        prev = b;
    }
    for (c = h->free; c != NULL; c = c->next) {
        if ((Blk_02000fac *) ((s8 *) c + c->size) == blk) {
            c->size += blk->size;
            return NULL;
        }
    }
    return blk;
}
