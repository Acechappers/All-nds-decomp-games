/* compiler: 1.2/sp2p3 */
/* func_0202ed74 from goldeneye-rogue-agent/src/auto/func_0202ed74.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0202e1cc(M2C_UNK, M2C_UNK);
extern s32 func_0202e2fc(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0202e418(M2C_UNK, M2C_UNK);
s32 func_0202ed74(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0202e1cc(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0202e418(8, arg0);
    var_r0 = func_0202e2fc(8, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
