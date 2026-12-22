/* compiler: 1.2/sp2p3  */
/* func_02075d78 from children-of-mana/src/auto/func_02075d78.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007c40(s32, s32);
extern M2C_UNK func_02008c08(s32);
extern M2C_UNK func_02021bc0(s32, M2C_UNK, M2C_UNK);
void func_02021b14(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02021bc0(arg0, arg2, arg3);
    func_02007c40(arg0, arg0 + arg1);
    func_02008c08(arg0);
}
