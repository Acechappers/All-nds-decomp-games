/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureBeginSleep from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureBeginSleep.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef long s32;
extern void func_02008208(s32, s32, s32, s32);
extern void func_02008778(s32);
extern void func_02008934(s32);
extern s32 func_020089a0(void);
extern s32 data_020ed2b4[];
extern s32 data_020ed2fc[];
void func_0202097c(void) {
    s32 t;
    s32 r2;
    s32 *p = data_020ed2fc;
    if (data_020ed2b4[18] == 0) {
        return;
    }
    if (p[11] >= 0) {
        r2 = 1 << p[11];
    } else {
        r2 = 0;
    }
    func_02008208(p[9], p[10], r2, 0);
    t = func_020089a0();
    func_02008778(1);
    func_02008934(t);
}
