/* compiler: 2.0/sp1p5  */
/* InitPXI from blue-dragon-awakened-shadow/src/auto/InitPXI.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006f0c(M2C_UNK);
extern s32 func_02008244();
extern M2C_UNK func_020091f4(M2C_UNK, M2C_UNK *);
extern s32 func_020091cc(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02008364;
void func_02008304(void) {
    func_020091f4(7, &func_02008364);
    if (func_02008244() == 0) {
        return;
    }
    if (func_020091cc(7, 1) != 0) {
        return;
    }
    do {
        func_02006f0c(0x64);
    } while (func_020091cc(7, 1) == 0);
}
