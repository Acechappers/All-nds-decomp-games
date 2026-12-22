/* compiler: 1.2/sp2p3  */
/* func_02075fc4 from children-of-mana/src/auto/func_02075fc4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02020f08(M2C_UNK, s32);
extern s32 func_02020f24();
extern s32 func_020211ec();
extern s32 func_02021f50(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32);
extern M2C_UNK func_02021b8c;
s32 func_02021e58(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02020f24();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020211ec();
        }
        var_r4 = func_02021f50(arg0, &func_02021b8c, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02020f08(arg0, var_r4);
        }
    }
    return var_r4;
}
