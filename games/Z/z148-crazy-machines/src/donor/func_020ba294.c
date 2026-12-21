/* compiler: 2.0/sp1p5  */
/* func_020205e8 from blue-dragon-plus/src/auto/func_020205e8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020ba2d0(s32);
extern s32 func_020ba378(M2C_UNK, s32);
s32 func_020ba294(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_020ba378(arg0, 0x43484152);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_020ba2d0(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
