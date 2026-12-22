/* compiler: 1.2/sp2p3  */
/* func_0205bea0 from children-of-mana/src/auto/func_0205bea0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020056f8();
extern M2C_UNK func_02005c14(M2C_UNK, s32);
extern M2C_UNK func_02005c28(M2C_UNK, s32);
extern s32 func_02005c3c(M2C_UNK);
extern s32 func_02005d28(M2C_UNK);
extern M2C_UNK func_02006510(s32);
extern M2C_UNK func_02006518(s32);
extern s32 data_020e5614;
void func_02005e80(void) {
    func_02005c28(2, func_02005d28(2));
    func_02005c14(2, func_02005c3c(2));
    if ((data_020e5614 != 0) && ((func_020056f8() & 3) != 1)) {
        return;
    }
    func_02006510(0x0200002B);
    func_02006518(0x023E0021);
}
