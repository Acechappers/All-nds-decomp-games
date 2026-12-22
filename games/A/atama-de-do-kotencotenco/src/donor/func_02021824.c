/* compiler: 2.0/sp1p5  */
/* func_0208ecfc from dr-kawashima-s-brain-training-how-old-is/src/donor/func_0208ecfc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008928(s32, M2C_UNK);
extern s32 data_02038c94;
void func_02021824(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02008928(arg0, 0);
    data_02038c94 &= ~arg0;
}
