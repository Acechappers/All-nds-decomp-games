/* compiler: 2.0/sp1p5  */
/* func_020135ac from crafting-mama/src/auto/func_020135ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02015ecc(M2C_UNK, s32, M2C_UNK);
extern M2C_UNK func_020061bc(M2C_UNK, s32);
extern M2C_UNK func_020061e0();
void func_0201550c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020061bc(arg2, (arg0 + 0x1F) & ~0x1F);
    func_020061e0();
    func_02015ecc(arg2, arg0, arg1);
}
