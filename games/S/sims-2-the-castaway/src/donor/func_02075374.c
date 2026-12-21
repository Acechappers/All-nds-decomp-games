/* compiler: 1.2/sp2p3  */
/* func_02051478 from spider-man-2-usa/src/auto/func_02051478.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020753d8(M2C_UNK);
extern s32 func_0207c498(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02075374(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0207c498(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        func_020753d8(arg1);
    } while (func_0207c498(0xE, arg0, 0) != 0);
}
