/* compiler: 1.2/sp3  */
/* func_0205cce0 from club-house-games/src/auto/func_0205cce0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006c70(s32, s32);
extern s32 func_02022554();
extern s32 func_02022bac(s32, s32, M2C_UNK, M2C_UNK, s32);
extern s32 func_020224dc(M2C_UNK, s32, s32, M2C_UNK);
s32 func_02023388(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02022554();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_02022bac(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_020224dc(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02006c70(temp_r0, temp_r0_2);
    return temp_r0;
}
