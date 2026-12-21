/* compiler: 1.2/sp3  */
/* func_02005a18 from heroes-of-mana/src/auto/func_02005a18.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02090a24(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02008e8c(s32);
extern M2C_UNK func_02007f68(s32, s32);
void func_020909bc(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02090a24(arg0, arg2, arg3);
    func_02007f68(arg0, arg0 + arg1);
    func_02008e8c(arg0);
}
