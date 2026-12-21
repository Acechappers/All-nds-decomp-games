/* compiler: 1.2/sp3  */
/* func_0204e110 from crafting-mama/src/auto/func_0204e110.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020b9950(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020b997c(M2C_UNK, M2C_UNK);
extern void func_020b9d40(M2C_UNK, M2C_UNK);
void func_020b9e98(s32 arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r5;

    temp_r5 = arg1 - 0x10;
    func_020b9950((s32) &sp0, temp_r5);
    func_020b997c(arg0 + 0x2C, temp_r5);
    func_020b9d40(arg0 + 0x24, (s32) &sp0);
}
