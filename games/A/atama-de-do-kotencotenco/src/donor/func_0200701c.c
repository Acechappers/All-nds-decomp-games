/* compiler: 1.2/sp2p3  */
/* func_0205bea0 from children-of-mana/src/auto/func_0205bea0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02006860();
extern M2C_UNK func_02006db0(M2C_UNK, s32);
extern M2C_UNK func_02006dc4(M2C_UNK, s32);
extern s32 func_02006dd8(M2C_UNK);
extern s32 func_02006ec4(M2C_UNK);
extern M2C_UNK func_02007360(s32);
extern M2C_UNK func_02007368(s32);
extern s32 data_020355b8;
void func_0200701c(void) {
    func_02006dc4(2, func_02006ec4(2));
    func_02006db0(2, func_02006dd8(2));
    if ((data_020355b8 != 0) && ((func_02006860() & 3) != 1)) {
        return;
    }
    func_02007360(0x0200002B);
    func_02007368(0x023E0021);
}
