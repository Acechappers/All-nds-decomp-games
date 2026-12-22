/* compiler: 1.2/sp2p3  */
/* func_020a0360 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020a0360.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0202b23c(void *, s32);
extern M2C_UNK data_020eb350;
s32 func_02020804(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r5;

    var_r5 = 0;
    var_r1 = func_0202b23c(&data_020eb350, 0);
    if (var_r1 != 0) {
        do {
            if (((*(u16 *) ((s8 *) (var_r1) + (0x34))) == 2) && ((*(u16 *) ((s8 *) (var_r1) + (0x38))) == arg0) &&
                ((*(u16 *) ((s8 *) (var_r1) + (0x3A))) == arg1)) {
                var_r5 += 1;
            }
            var_r1 = func_0202b23c(&data_020eb350, var_r1);
        } while (var_r1 != 0);
    }
    return var_r5;
}
