/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02059d4c from children-of-mana/src/auto/func_02059d4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern void func_020ab4dc(u32 dmaNo, void *dest, u32 data, u32 size);
extern void func_01ff81ac(u32 dmaNo, volatile const void *src, void *dest, u32 ctrl);
void func_020ab4dc(u32 dmaNo, void *dest, u32 data, u32 size) {
    vu32 *cnt;
    if (size == 0) {
        return;
    }
    cnt = &(((vu32 *) 0x040000b0)[(dmaNo) * 3 + 2]);
    while (*cnt & 0x80000000) {
    }
    {
        u32 e                            = func_020aae24();
        (((vu32 *) 0x040000e0)[(dmaNo)]) = data;
        func_01ff81ac(dmaNo, &(((vu32 *) 0x040000e0)[(dmaNo)]), dest, 0x85000000 | (size >> 2));
        func_020aae38(e);
    }
    while (*cnt & 0x80000000) {
    }
}
