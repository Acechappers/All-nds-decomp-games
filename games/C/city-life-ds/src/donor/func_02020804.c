/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureMain from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureMain.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_020ed2b4[];
extern u8 data_020ed2fc[];
extern void func_0202088c(void);
extern s32 func_02023a74(void *);
extern void func_02023aa8(void *);
extern s32 func_02023ac0(void *);
extern void func_020082ec(s32, s32, s32);
void func_02020804(void) {
    u8 *b = data_020ed2fc;
    s32 t;
    if (*(s32 *) (data_020ed2b4 + 0x48) == 0) {
        return;
    }
    if (*(s32 *) (b + 4) != 0) {
        return;
    }
    func_02023aa8(b + 0x3c);
    if (*(s32 *) (b + 0x4c) != 0 && func_02023ac0(b + 0x3c) != 0) {
        func_0202088c();
        return;
    }
    t = func_02023a74(b + 0x3c) >> 8;
    if (t == *(s32 *) (b + 0x50)) {
        return;
    }
    func_020082ec(*(s32 *) (b + 0x24), t, 0);
    *(s32 *) (b + 0x50) = t;
}
