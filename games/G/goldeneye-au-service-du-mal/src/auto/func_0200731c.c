/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020586d4 from children-of-mana/src/auto/func_020586d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020b9ca4;
extern void func_0200bf34(const void *src, void *dest, u32 size);
extern void func_0200ba40(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(void *), void *arg);
static inline void UnkGxCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1) {
        func_0200ba40(dmaNo, src, dest, size, 0, 0);
    } else {
        func_0200bf34(src, dest, size);
    }
}
void func_0200731c(const void *src, u32 destSlotAddr, u32 size) {
    UnkGxCopy32Async(data_020b9ca4, src, (void *) (0x68A0000 + destSlotAddr), size);
}
