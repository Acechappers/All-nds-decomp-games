/* compiler: 2.0/sp1p5  */
/* func_02020308 from blue-dragon-plus/src/auto/func_02020308.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b9f34(s32);
extern s32 func_020ba378(M2C_UNK, s32);
s32 func_020b9ee0(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_020ba378(arg0, 0x41424E4B);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_020b9f34(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
