/* compiler: 1.2/sp2p3  */
/* func_020c9d78 from eyeshield-21/src/auto/func_020c9d78.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020825dc(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 func_0208270c(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02082860(M2C_UNK, M2C_UNK);
s32 func_020843e0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020825dc(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02082860(0x21, arg0);
    var_r0 = func_0208270c(0x21, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
