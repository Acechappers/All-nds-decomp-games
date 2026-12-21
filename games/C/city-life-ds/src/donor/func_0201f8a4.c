/* compiler: 2.0/sp1p5  */
/* NNS_SndUnlockChannel from blue-dragon-awakened-shadow/src/auto/NNS_SndUnlockChannel.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020082cc(s32, M2C_UNK);
extern M2C_UNK data_020ec900;
void func_0201f8a4(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020082cc(arg0, 0);
    (*(s32 *) ((s8 *) (&data_020ec900) + (8))) = (s32) ((*(s32 *) ((s8 *) (&data_020ec900) + (8))) & ~arg0);
}
