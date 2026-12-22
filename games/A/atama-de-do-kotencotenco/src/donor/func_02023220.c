/* compiler: 1.2/sp3  */
/* func_0205cb00 from club-house-games/src/auto/func_0205cb00.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020224b4();
extern M2C_UNK func_02022498(M2C_UNK, s32);
extern s32 func_0202270c();
extern s32 func_02023388(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32);
extern M2C_UNK func_02022fbc;
s32 func_02023220(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020224b4();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_0202270c();
        }
        var_r4 = func_02023388(arg0, &func_02022fbc, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02022498(arg0, var_r4);
        }
    }
    return var_r4;
}
