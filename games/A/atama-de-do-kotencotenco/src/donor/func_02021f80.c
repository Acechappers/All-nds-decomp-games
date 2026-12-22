/* compiler: 2.0/sp1p5  */
/* func_0208f5f0 from dr-kawashima-s-brain-training-how-old-is/src/auto/func_0208f5f0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02021b3c(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_02038cb0;
void func_02021f80(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 var_r5;

    var_r4 = &data_02038cb0;
    var_r5 = 0;
    do {
        if ((*(u8 *) ((s8 *) (var_r4) + (0x2C))) != 0) {
            func_02021b3c(var_r4, arg0);
        }
        var_r5 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0x44);
    } while (var_r5 < 0x10);
}
