/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Gfx_ClearVideoMemory from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/gfx_clear_video_memory.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned int u32;
extern void func_0207da58(int mask);
extern void func_0207d5b0(void);
extern void func_0207f770(u32 value, void *dst, u32 size);
void func_02021ba8(void) {
    volatile u32 oamFillMain;
    volatile u32 oamFillSub;
    volatile u32 vramFill;
    volatile u32 paletteFillMain;
    volatile u32 paletteFillSub;

    func_0207da58(0x1ff);
    vramFill = 0;
    func_0207f770(vramFill, (void *) 0x6800000, 0xa4000);
    func_0207d5b0();
    oamFillMain = 0xc0;
    func_0207f770(oamFillMain, (void *) 0x7000000, 0x400);
    paletteFillMain = 0;
    func_0207f770(paletteFillMain, (void *) 0x5000000, 0x400);
    oamFillSub = 0xc0;
    func_0207f770(oamFillSub, (void *) 0x7000400, 0x400);
    paletteFillSub = 0;
    func_0207f770(paletteFillSub, (void *) 0x5000400, 0x400);
}
