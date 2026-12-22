/* compiler: 2.0/sp1p5  */
/* func_0208f9e8 from dr-kawashima-s-brain-training-how-old-is/src/donor/func_0208f9e8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern u8 func_020095e8(s32);
extern M2C_UNK func_020088f4(s32, u8, s32);
extern M2C_UNK data_0203957c;
void func_020220e0(void *arg0, s32 arg1) {
    s32 var_r5;
    s32 temp_r0;
    u8 temp_r6;

    (*(s32 *) ((s8 *) (arg0) + (0x3C))) = arg1;
    var_r5                              = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0x48))) <= 0) {
        return;
    }
    do {
        temp_r6 = (*(u8 *) ((s8 *) ((arg0 + var_r5)) + (0x4C)));
        temp_r0 = func_020095e8((*(s32 *) ((s8 *) (arg0) + (0x3C))) +
                                (*(s32 *) ((s8 *) (((M2C_UNK *) ((s8 *) &data_0203957c + (temp_r6 * 8)))) + (4))));
        func_020088f4(1 << temp_r6, temp_r0, (s32) temp_r0 >> 8);
        var_r5 += 1;
    } while (var_r5 < (s32) (*(s32 *) ((s8 *) (arg0) + (0x48))));
}
