/* compiler: 1.2/sp2p3  */
/* func_02061820 from children-of-mana/src/auto/func_02061820.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b2a60(M2C_UNK, M2C_UNK);
extern s32 func_020b2b90(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020b2ce4(M2C_UNK, M2C_UNK);
s32 func_020b3590(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020b2a60(1, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020b2ce4(0xB, arg0);
    var_r0 = func_020b2b90(0xB, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
