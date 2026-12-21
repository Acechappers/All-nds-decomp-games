/* compiler: 1.2/sp2p3  */
/* func_020b42ac from eyeshield-21/src/auto/func_020b42ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0209eb80(void *, s32);
extern M2C_UNK data_020d94a8;
s32 func_020a0360(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r5;

    var_r5 = 0;
    var_r1 = func_0209eb80(&data_020d94a8, 0);
    if (var_r1 != 0) {
        do {
            if (((*(u16 *) ((s8 *) (var_r1) + (0x34))) == 2) && ((*(u16 *) ((s8 *) (var_r1) + (0x38))) == arg0) &&
                ((*(u16 *) ((s8 *) (var_r1) + (0x3A))) == arg1)) {
                var_r5 += 1;
            }
            var_r1 = func_0209eb80(&data_020d94a8, var_r1);
        } while (var_r1 != 0);
    }
    return var_r5;
}
