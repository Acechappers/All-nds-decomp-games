/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureBeginSleep from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureBeginSleep.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef long s32;
extern void func_02006c0c(s32, s32, s32, s32);
extern void func_020071e4(s32);
extern void func_020073a0(s32);
extern s32 func_0200740c(void);
extern s32 data_02101f14[];
extern s32 data_02101f5c[];
void func_0201d9f4(void) {
    s32 t;
    s32 r2;
    s32 *p = data_02101f5c;
    if (data_02101f14[18] == 0) {
        return;
    }
    if (p[11] >= 0) {
        r2 = 1 << p[11];
    } else {
        r2 = 0;
    }
    func_02006c0c(p[9], p[10], r2, 0);
    t = func_0200740c();
    func_020071e4(1);
    func_020073a0(t);
}
