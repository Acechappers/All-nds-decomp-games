/* compiler: 1.2/sp2p3  */
/* func_02061820 from children-of-mana/src/auto/func_02061820.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0204c6fc(M2C_UNK, M2C_UNK);
extern s32 func_0204c8a4(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0204c9d0(M2C_UNK, M2C_UNK);
s32 func_0204d310(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0204c6fc(1, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0204c9d0(0xB, arg0);
    var_r0 = func_0204c8a4(0xB, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
