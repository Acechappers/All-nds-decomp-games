/* compiler: 1.2/sp3  */
/* func_0205cf64 from club-house-games/src/auto/func_0205cf64.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0208fe58(s32, s32);
extern s32 *func_020901a0();
extern s32 func_02090c98(s32, M2C_UNK, M2C_UNK);
s32 func_0209100c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4) {
    s32 *temp_r0;
    s32 temp_r1;
    s32 var_r0;

    temp_r0 = func_020901a0();
    if (temp_r0 == ((void *) 0)) {
        return 3;
    }
    temp_r1 = arg1 & 8;
    if (temp_r1 != 0) {
        var_r0 = func_02090c98(*temp_r0, arg2, arg3);
        if (var_r0 == 0) {
            return 7;
        }
        goto block_6;
    }
    var_r0 = func_0208fe58(*temp_r0, temp_r1);
block_6:
    if (arg4 != ((void *) 0)) {
        *arg4 = var_r0;
    }
    return 0;
}
