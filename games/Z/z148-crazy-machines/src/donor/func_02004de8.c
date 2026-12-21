/* compiler: 2.0/sp1p5  */
/* func_020190f0 from crafting-mama/src/auto/func_020190f0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004d4c(M2C_UNK, s32);
void func_02004de8(M2C_UNK arg0, s32 arg1, s32 arg2) {
    func_02004d4c(arg0, arg2 | (arg1 & (-0x1000 << ((u32) (arg2 - 0x16) >> 1))) | 1);
}
