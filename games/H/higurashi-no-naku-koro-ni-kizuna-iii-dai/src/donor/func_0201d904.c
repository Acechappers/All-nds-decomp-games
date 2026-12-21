/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureStop from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureStop.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    s32 f0, f4;
    u8 p0[0x20 - 8];
    s32 f20, f24, f28, f2c;
} G;
typedef struct {
    u8 p[0x48];
    s32 f48;
} H;
extern H data_02101f14;
extern G data_02101f5c;
extern u8 data_02101f1c[];
extern void func_02006c0c(u32, u32, u32, u32);
extern s32 func_0200740c(void);
extern s32 func_020071e4(s32);
extern void func_020073a0(s32);
extern int func_020049dc(void *, void *, int);
extern void func_0201c81c(s32);
extern void func_0201c7ec(s32);
extern void func_0201c880(s32);
extern void func_02006de4(int, int, int, int);
void func_0201d904(void) {
    G *g = &data_02101f5c;
    s32 en;
    s32 r;
    if (data_02101f14.f48 == 0) {
        return;
    }
    en = g->f2c >= 0;
    func_02006c0c(g->f24, g->f28, en ? 1 << g->f2c : 0, 0);
    if (en) {
        r = func_0200740c();
        func_020071e4(1);
        func_020073a0(r);
        while (func_020049dc(data_02101f1c, 0, 0) != 0) {
        }
    }
    if (g->f28 != 0) {
        func_0201c81c(g->f28);
    }
    if (g->f20 != 0) {
        func_0201c7ec(g->f20);
    }
    if (en) {
        func_0201c880(g->f2c);
    }
    if (g->f4 == 1) {
        func_02006de4(0, 0, 0, 0);
    }
    g->f0 = 0;
}
