/* compiler: 1.2/sp2p3  */
/* func_020637ec from children-of-mana/src/auto/func_020637ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020069f8(M2C_UNK);
extern s32 func_02008fb4(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02008fdc(M2C_UNK, M2C_UNK *);
extern s32 func_02007f54();
extern M2C_UNK func_02008094;
void func_02008028(void) {
    func_02008fdc(7, &func_02008094);
    if (func_02007f54() == 0) {
        return;
    }
    if (func_02008fb4(7, 1) != 0) {
        return;
    }
    do {
        func_020069f8(0x64);
    } while (func_02008fb4(7, 1) == 0);
}
