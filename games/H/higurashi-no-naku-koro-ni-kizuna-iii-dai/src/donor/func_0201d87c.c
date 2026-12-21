/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureMain from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureMain.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_02101f14[];
extern u8 data_02101f5c[];
extern void func_0201d904(void);
extern s32 func_020209c8(void *);
extern void func_020209fc(void *);
extern s32 func_02020a14(void *);
extern void func_02006cf0(s32, s32, s32);
void func_0201d87c(void) {
    u8 *b = data_02101f5c;
    s32 t;
    if (*(s32 *) (data_02101f14 + 0x48) == 0) {
        return;
    }
    if (*(s32 *) (b + 4) != 0) {
        return;
    }
    func_020209fc(b + 0x3c);
    if (*(s32 *) (b + 0x4c) != 0 && func_02020a14(b + 0x3c) != 0) {
        func_0201d904();
        return;
    }
    t = func_020209c8(b + 0x3c) >> 8;
    if (t == *(s32 *) (b + 0x50)) {
        return;
    }
    func_02006cf0(*(s32 *) (b + 0x24), t, 0);
    *(s32 *) (b + 0x50) = t;
}
