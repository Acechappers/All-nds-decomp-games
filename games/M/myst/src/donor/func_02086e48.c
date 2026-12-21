/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MIi_DmaCopy16 from https://github.com/Project-Holon/aletheia src/game/arm9/mi_dma.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
typedef int BOOL;
typedef u32 uptr;
extern void func_01ff8000(u32 dmaNo, u32 src, u32 dest, u32 ctrl, u32 mode);
extern void func_02087180(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_02086e48(u32 dmaNo, const void *src, void *dest, u32 size, BOOL dmaEnable);
static inline void MIi_Wait(vu32 *dmaCntp) {
    while (*dmaCntp & 0x80000000) {
    }
}
void func_02086e48(u32 dmaNo, const void *src, void *dest, u32 size, BOOL dmaEnable) {
    vu32 *dmaCntp;

    if (size == 0) {
        return;
    }
    func_02087180(dmaNo, (uptr) src, size, 0);

    dmaCntp = (vu32 *) (0x040000B0 + (dmaNo * 3 + 2) * 4);
    MIi_Wait(dmaCntp);

    if (dmaEnable) {
        func_01ff8000(dmaNo, (uptr) src, (uptr) dest, 0x80000000 | (size / 2), 2);
    } else {
        func_01ff8000(dmaNo, (uptr) src, (uptr) dest, 0x00000000 | (size / 2), 6);
    }
    MIi_Wait(dmaCntp);
}
void func_02087180(u32 dmaNo, u32 src, u32 size, u32 dir);
