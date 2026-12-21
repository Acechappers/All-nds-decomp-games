/* compiler: 1.2/sp2p3  */
/* func_02075fc4 from children-of-mana/src/auto/func_02075fc4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a0e98(M2C_UNK, s32);
extern s32 func_020a0eb4();
extern s32 func_020a128c();
extern s32 func_020a1fc0(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32);
extern M2C_UNK func_020a1bc0;
s32 func_020a1e4c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020a0eb4();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020a128c();
        }
        var_r4 = func_020a1fc0(arg0, &func_020a1bc0, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020a0e98(arg0, var_r4);
        }
    }
    return var_r4;
}
