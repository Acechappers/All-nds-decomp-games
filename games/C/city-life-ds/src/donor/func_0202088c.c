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
extern H data_020ed2b4;
extern G data_020ed2fc;
extern u8 data_020ed2bc[];
extern void func_02008208(u32, u32, u32, u32);
extern s32 func_020089a0(void);
extern s32 func_02008778(s32);
extern void func_02008934(s32);
extern int func_02006318(void *, void *, int);
extern void func_0201f8d4(s32);
extern void func_0201f8a4(s32);
extern void func_0201f938(s32);
extern void func_020083e0(int, int, int, int);
void func_0202088c(void) {
    G *g = &data_020ed2fc;
    s32 en;
    s32 r;
    if (data_020ed2b4.f48 == 0) {
        return;
    }
    en = g->f2c >= 0;
    func_02008208(g->f24, g->f28, en ? 1 << g->f2c : 0, 0);
    if (en) {
        r = func_020089a0();
        func_02008778(1);
        func_02008934(r);
        while (func_02006318(data_020ed2bc, 0, 0) != 0) {
        }
    }
    if (g->f28 != 0) {
        func_0201f8d4(g->f28);
    }
    if (g->f20 != 0) {
        func_0201f8a4(g->f20);
    }
    if (en) {
        func_0201f938(g->f2c);
    }
    if (g->f4 == 1) {
        func_020083e0(0, 0, 0, 0);
    }
    g->f0 = 0;
}
