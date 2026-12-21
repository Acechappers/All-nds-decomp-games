/* compiler: 1.2/sp3  */
/* func_0205cce0 from club-house-games/src/auto/func_0205cce0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020061a0(s32, s32);
extern s32 func_0208fef8();
extern s32 func_020905ac(s32, s32, M2C_UNK, M2C_UNK, s32);
extern s32 func_0208fe80(M2C_UNK, s32, s32, M2C_UNK);
s32 func_02090d88(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0208fef8();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_020905ac(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0208fe80(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_020061a0(temp_r0, temp_r0_2);
    return temp_r0;
}
