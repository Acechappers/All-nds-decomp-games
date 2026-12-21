/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GXS_LoadOBJExtPltt from blue-dragon-awakened-shadow/src/donor/GXS_LoadOBJExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020db344;
extern void func_0200653c(const void *src, void *dest, u32 size);
extern void func_02006270(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(void *), void *arg);
static inline void UnkGxCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1) {
        func_02006270(dmaNo, src, dest, size, 0, 0);
    } else {
        func_0200653c(src, dest, size);
    }
}
void func_0200338c(const void *src, u32 destSlotAddr, u32 size) {
    UnkGxCopy32Async(data_020db344, src, (void *) (0x68a0000 + destSlotAddr), size);
}
