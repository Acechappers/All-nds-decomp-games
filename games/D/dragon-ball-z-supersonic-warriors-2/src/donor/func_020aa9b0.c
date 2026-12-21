/* compiler: 1.2/sp2p3  */
/* func_0205bea0 from children-of-mana/src/auto/func_0205bea0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020aa1f8();
extern M2C_UNK func_020aa774(M2C_UNK, s32);
extern M2C_UNK func_020aa788(M2C_UNK, s32);
extern s32 func_020aa79c(M2C_UNK);
extern s32 func_020aa884(M2C_UNK);
extern M2C_UNK func_020aab7c(s32);
extern M2C_UNK func_020aab84(s32);
extern s32 data_020db024;
void func_020aa9b0(void) {
    func_020aa788(2, func_020aa884(2));
    func_020aa774(2, func_020aa79c(2));
    if ((data_020db024 != 0) && ((func_020aa1f8() & 3) != 1)) {
        return;
    }
    func_020aab7c(0x0200002B);
    func_020aab84(0x023E0021);
}
