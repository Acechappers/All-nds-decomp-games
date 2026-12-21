/* compiler: 2.0/sp1p5  */
/* NNS_G3dGlbMaterialColorSpecEmi from lego-star-wars-ii-the-original-trilogy/src/auto/NNS_G3dGlbMaterialColorSpecEmi.c (same
 * code in another game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020c597c;
void func_02039e58(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    if (arg2 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    (*(s32 *) ((s8 *) (&data_020c597c) + (0x98))) = (s32) (arg0 | (arg1 << 0x10) | (var_r2 << 0xF));
}
