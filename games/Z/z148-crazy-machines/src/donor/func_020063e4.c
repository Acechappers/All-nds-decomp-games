/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02087514 from myst/src/donor/func_02087514.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
typedef u32 uptr;
extern void func_02006054(u32 dmaNo, u32 dmaType);
extern void func_020060e0(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_01ff81b8(u32 dmaNo, u32 src, u32 dest, u32 ctrl, u32 mode);
static inline void MIi_Wait(vu32 *dmaCntp) {
    while (*dmaCntp & 0x80000000) {
    }
}
void func_020063e4(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *dmaCntp;

    func_02006054(dmaNo, 0xFFFFFFFF);
    func_020060e0(dmaNo, (uptr) src, size, 0x01000000);

    if (size == 0) {
        return;
    }
    dmaCntp = (vu32 *) (0x040000B0 + (dmaNo * 3 + 2) * 4);
    MIi_Wait(dmaCntp);
    func_01ff81b8(dmaNo, (uptr) src, (uptr) dest, 0xAF000001, 0);
}
