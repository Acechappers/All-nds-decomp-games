/* compiler: 2.0/sp1p5  */
/* BankDisposeCallback from blue-dragon-awakened-shadow/src/auto/BankDisposeCallback.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006da4(s32, s32);
extern M2C_UNK func_02007920(s32);
extern M2C_UNK func_0201ebd4(s32, M2C_UNK, M2C_UNK);
void func_0201ec54(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0201ebd4(arg0, arg2, arg3);
    func_02006da4(arg0, arg0 + arg1);
    func_02007920(arg0);
}
