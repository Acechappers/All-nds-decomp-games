/* compiler: 1.2/sp2p3  */
/* func_020761b4 from children-of-mana/src/auto/func_020761b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207b3b4(s32, s32);
extern s32 func_0209b9a4(M2C_UNK, s32, s32, M2C_UNK);
extern s32 func_0209ba28();
extern s32 func_0209c278(s32, s32, M2C_UNK, M2C_UNK, s32);
s32 func_0209cad8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0209ba28();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0209c278(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0209b9a4(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0207b3b4(temp_r0, temp_r0_2);
    return temp_r0;
}
