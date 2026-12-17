/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MIi_CardDmaCopy32 from https://github.com/Project-Holon/aletheia src/game/arm9/mi_dma_card.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
typedef u32 uptr;
extern void func_020870fc(u32 dmaNo, u32 dmaType);
extern void func_02087180(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_01ff8000(u32 dmaNo, u32 src, u32 dest, u32 ctrl, u32 mode);
static inline void MIi_Wait(vu32 *dmaCntp) {
    while (*dmaCntp & 0x80000000) {
    }
}
void func_02087514(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *dmaCntp;

    func_020870fc(dmaNo, 0xFFFFFFFF);
    func_02087180(dmaNo, (uptr) src, size, 0x01000000);

    if (size == 0) {
        return;
    }
    dmaCntp = (vu32 *) (0x040000B0 + (dmaNo * 3 + 2) * 4);
    MIi_Wait(dmaCntp);
    func_01ff8000(dmaNo, (uptr) src, (uptr) dest, 0xAF000001, 0);
}
