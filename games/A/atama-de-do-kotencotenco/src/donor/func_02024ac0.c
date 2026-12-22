/* compiler: 1.2/sp3  */
/* func_020588a8 from club-house-games/src/auto/func_020588a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern void func_020083e4(u32, void *, u32);
typedef struct Heap {
    u32 head;
    u32 tail;
} Heap;
void *func_02024ac0(Heap *h, u32 size, s32 align) {
    u32 tail    = h->tail;
    u32 aligned = ~(align - 1) & (tail - size);
    u32 len;
    if (aligned < h->head) {
        return ((void *) 0);
    }
    len = tail - aligned;
    if ((u16) (((u32 *) h)[-1] & 0xff) & 1) {
        func_020083e4(0, (void *) aligned, len);
    }
    h->tail = aligned;
    return (void *) aligned;
}
