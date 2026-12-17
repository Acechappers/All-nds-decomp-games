/* compiler: 1.2/sp2p3  */
/* func_02058e78 from need-for-speed-underground-2/src/donor/func_02058e78.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0200bbe8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0200bf34(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020b9ca4;
void func_02007ee4(s32 arg0, s32 arg1, s32 arg2) {
    if (data_020b9ca4 != -1) {
        func_0200bbe8(data_020b9ca4, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_0200bf34(arg0, arg1 + 0x07000000, arg2);
}
