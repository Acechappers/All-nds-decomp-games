/* compiler: 1.2/sp2p3  */
/* func_020632f4 from children-of-mana/src/auto/func_020632f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200872c(M2C_UNK, s32, M2C_UNK, s32, s32);
void func_0200889c(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    func_0200872c(0xE, arg0 | (arg8 << 0x10), arg2, arg5 | ((arg6 << 0x18) | (arg7 << 0x16)),
                  arg4 | ((arg3 << 0x1A) | (arg1 << 0x18) | (arg9 << 0x10)));
}
