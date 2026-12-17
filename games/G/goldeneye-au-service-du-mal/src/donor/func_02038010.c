/* compiler: 1.2/sp2p3  */
/* func_02038028 from goldeneye-rogue-agent/src/auto/func_02038028.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200a8dc(s32, s32);
extern s32 func_02036cf0(s32, s32, M2C_UNK, M2C_UNK, s32);
extern s32 func_02037b3c(M2C_UNK, s32, s32, M2C_UNK);
extern s32 func_02037bc0();
s32 func_02038010(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02037bc0();
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_02036cf0(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02037b3c(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0200a8dc(temp_r0, temp_r0_2);
    return temp_r0;
}
