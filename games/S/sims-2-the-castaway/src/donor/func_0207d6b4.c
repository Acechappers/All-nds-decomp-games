/* compiler: 1.2/sp2p3  */
/* func_020637ec from children-of-mana/src/auto/func_020637ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c1b8(M2C_UNK);
extern s32 func_0207c54c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0207c574(M2C_UNK, M2C_UNK *);
extern s32 func_0207d5e0();
extern M2C_UNK func_0207d720;
void func_0207d6b4(void) {
    func_0207c574(7, &func_0207d720);
    if (func_0207d5e0() == 0) {
        return;
    }
    if (func_0207c54c(7, 1) != 0) {
        return;
    }
    do {
        func_0207c1b8(0x64);
    } while (func_0207c54c(7, 1) == 0);
}
