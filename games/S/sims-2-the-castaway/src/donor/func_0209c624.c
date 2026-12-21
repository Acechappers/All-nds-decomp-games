/* compiler: 1.2/sp2p3  */
/* func_02075d00 from children-of-mana/src/auto/func_02075d00.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207d28c(s32, s32);
extern s32 func_0207e014(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0207e05c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209c624(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_0207e014(arg2, arg3)) {
        func_0207e05c(arg2, arg3, 0);
    }
    func_0207d28c(arg0, arg0 + arg1);
}
