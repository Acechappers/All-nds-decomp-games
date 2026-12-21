/* compiler: 1.2/sp2p3  */
/* func_02075fc4 from children-of-mana/src/auto/func_02075fc4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209b940(M2C_UNK, s32);
extern s32 func_0209b95c();
extern s32 func_0209bd98();
extern s32 func_0209cad8(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32);
extern M2C_UNK func_0209c714;
s32 func_0209ca5c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0209b95c();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_0209bd98();
        }
        var_r4 = func_0209cad8(arg0, &func_0209c714, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_0209b940(arg0, var_r4);
        }
    }
    return var_r4;
}
