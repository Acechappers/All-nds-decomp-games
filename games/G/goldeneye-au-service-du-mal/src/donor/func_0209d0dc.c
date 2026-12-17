/* compiler: 1.2/sp2p3  */
/* func_0209cc4c from goldeneye-rogue-agent/src/auto/func_0209cc4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02022b38(M2C_UNK, M2C_UNK, M2C_UNK, u16, s32, s32);
extern M2C_UNK func_0209ced8(M2C_UNK, s32);
s32 func_0209d0dc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4) {
    s32 temp_r0;

    temp_r0 = func_02022b38(arg0, arg1, arg2, arg4, 1, 3);
    func_0209ced8(0xF, temp_r0);
    return temp_r0;
}
