/* compiler: 1.2/sp2p3  */
/* func_020143c8 from code-lyoko/src/auto/func_020143c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02043bf8(M2C_UNK *, s32, M2C_UNK);
extern M2C_UNK func_02043f3c(s32, M2C_UNK);
extern M2C_UNK func_02045454(M2C_UNK, s32, M2C_UNK);
extern s32 func_02046b78(M2C_UNK, s32, M2C_UNK);
extern s32 func_0204c95c();
extern M2C_UNK data_020e6ed0;
s32 func_0204c82c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0204c95c();
    if (temp_r0 == 0) {
        return 8;
    }
    func_02045454(arg0, temp_r0, arg1);
    func_02043f3c(temp_r0, arg1);
    temp_r4 = func_02046b78(0xA, temp_r0, 0);
    func_02043bf8(&data_020e6ed0, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
