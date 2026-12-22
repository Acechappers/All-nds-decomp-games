/* compiler: 1.2/sp2p3  */
/* func_020761b4 from children-of-mana/src/auto/func_020761b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005b50(s32, s32);
extern s32 func_02020f4c(M2C_UNK, s32, s32, M2C_UNK);
extern s32 func_02020fd0();
extern s32 func_020216f0(s32, s32, M2C_UNK, M2C_UNK, s32);
s32 func_02021f50(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02020fd0();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_020216f0(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02020f4c(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02005b50(temp_r0, temp_r0_2);
    return temp_r0;
}
