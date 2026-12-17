/* compiler: 1.2/sp2p3  */
/* func_02099bfc from goldeneye-rogue-agent/src/auto/func_02099bfc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02099fac(M2C_UNK);
extern s32 func_0209d458(M2C_UNK);
extern s16 data_020e1634;
void func_0209a08c(M2C_UNK arg0, M2C_UNK arg1) {
    data_020e1634 = 2;
    if (func_0209d458(arg1) != 0) {
        data_020e1634 = 7;
        return;
    }
    func_02099fac(arg0);
}
