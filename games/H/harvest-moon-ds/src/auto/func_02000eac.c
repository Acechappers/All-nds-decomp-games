#include "m2c.h"
typedef struct Block {
    u32 size;
    struct Block *next;
} Block;
typedef struct {
    s32 a, b;
    Block *head;
} Heap;
void func_02000f98(Block *, Block *);
Block *func_02000eac(Heap *heap, u32 size) {
    Block *cur;
    Block *best;
    Block *bestPrev;
    Block *prev;

    cur      = heap->head;
    best     = 0;
    bestPrev = 0;
    prev     = 0;
    while (cur != 0) {
        if (cur->size >= size) {
            if (best != 0) {
                if (best->size > cur->size) {
                    best     = cur;
                    bestPrev = prev;
                }
            } else {
                best     = cur;
                bestPrev = prev;
            }
        }
        prev = cur;
        cur  = cur->next;
    }
    if (best != 0) {
        if (bestPrev == 0) {
            heap->head = best->next;
        } else {
            func_02000f98(bestPrev, best);
        }
        best->next = 0;
        if (best->size >= size + 8) {
            Block *rest = (Block *) ((u8 *) best + size);
            rest->next  = 0;
            rest->size  = best->size - size;
            rest->next  = heap->head;
            heap->head  = rest;
            best->size  = size;
        }
    }
    return best;
}
