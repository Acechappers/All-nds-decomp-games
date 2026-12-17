/* compiler: 1.2/sp2p3  */
/* func_02022690 from goldeneye-rogue-agent/src/auto/func_02022690.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0202195c(M2C_UNK, M2C_UNK);
extern s32 func_02021a8c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02021ba8(M2C_UNK, M2C_UNK);
s32 func_02022690(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0202195c(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02021ba8(8, arg0);
    var_r0 = func_02021a8c(8, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
