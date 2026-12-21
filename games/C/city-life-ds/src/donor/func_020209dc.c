/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureEndSleep from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureEndSleep.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    u8 p0[0xC];
    s32 a;
    s32 b;
    s32 c;
    u8 p1[4];
    s32 d;
    u8 p2[4];
    s32 e;
    s32 f;
    s32 g;
} G;
typedef struct {
    u8 p[0x48];
    s32 f;
} H;
extern void func_02006618(s32, s32);
extern void func_02007cb4(s32, s32, s32);
extern void func_020081e0(s32, s32, s32, s32);
extern H data_020ed2b4;
extern G data_020ed2fc;
void func_020209dc(void) {
    s32 var_r2;
    G *g = &data_020ed2fc;
    if (data_020ed2b4.f == 0) {
        return;
    }
    g->d = 0;
    func_02007cb4(0, g->a, g->c);
    func_02007cb4(0, g->b, g->c);
    func_02006618(g->a, g->c);
    func_02006618(g->b, g->c);
    if (g->g >= 0) {
        var_r2 = 1 << g->g;
    } else {
        var_r2 = 0;
    }
    func_020081e0(g->e, g->f, var_r2, 0);
}
