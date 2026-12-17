/* compiler: 1.2/sp2p3  */
/* func_02016830 from code-lyoko/src/auto/func_02016830.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02021a04();
extern s32 func_02021a8c(M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_02021ba8(M2C_UNK, M2C_UNK);
s32 func_02023c20(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02021a04();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if ((arg1 != 0) && (arg1 != 1)) {
        return 6;
    }
    func_02021ba8(0x19, arg0);
    var_r0 = func_02021a8c(0x19, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
