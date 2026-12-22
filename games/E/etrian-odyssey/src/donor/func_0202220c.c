/* compiler: 1.2/sp2p3  */
/* func_02076470 from children-of-mana/src/auto/func_02076470.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02020f24(s32, s32);
extern s32 *func_02021124();
extern s32 func_02021e58(s32, M2C_UNK, M2C_UNK);
s32 func_0202220c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4) {
    s32 *temp_r0;
    s32 temp_r1;
    s32 var_r0;

    temp_r0 = func_02021124();
    if (temp_r0 == ((void *) 0)) {
        return 3;
    }
    temp_r1 = arg1 & 8;
    if (temp_r1 != 0) {
        var_r0 = func_02021e58(*temp_r0, arg2, arg3);
        if (var_r0 == 0) {
            return 7;
        }
        goto block_6;
    }
    var_r0 = func_02020f24(*temp_r0, temp_r1);
block_6:
    if (arg4 != ((void *) 0)) {
        *arg4 = var_r0;
    }
    return 0;
}
