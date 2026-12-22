/* compiler: 1.2/sp2p3 */
/* func_02058e10 from need-for-speed-underground-2/src/donor/func_02058e10.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0202688c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020269d0(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_02042370;
void func_02023fe4(s32 arg0, s32 arg1, s32 arg2) {
    if (data_02042370 != -1) {
        func_0202688c(data_02042370, arg0, arg1 + 0x5000200, arg2);
        return;
    }
    func_020269d0(arg0, arg1 + 0x5000200, arg2);
}
