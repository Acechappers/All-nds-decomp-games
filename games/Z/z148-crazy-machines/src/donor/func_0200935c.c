/* compiler: 2.0/sp1p5  */
/* func_0200c0ac from crafting-mama/src/auto/func_0200c0ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020090f0(M2C_UNK, M2C_UNK, M2C_UNK, s32 *, s32);
extern M2C_UNK func_020091c0(M2C_UNK, M2C_UNK, s32, s32);
void func_0200935c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 sp4;

    if (func_020090f0(arg0, arg2, arg3, &sp4, 0) != 0) {
        return;
    }
    func_020091c0(arg0, arg1, sp4, arg4);
}
