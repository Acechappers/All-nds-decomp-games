/* compiler: 2.0/sp1p5  */
/* SND_WaitForCommandProc from blue-dragon-awakened-shadow/src/auto/SND_WaitForCommandProc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02006764();
extern s32 func_02006b58();
extern M2C_UNK func_02006cc4();
void func_02006ac0(M2C_UNK arg0) {
    if (func_02006b58() != 0) {
        return;
    }
    do {

    } while (func_02006764(0) != 0);
    if (func_02006b58(arg0) != 0) {
        return;
    }
    func_02006cc4();
    if (func_02006b58(arg0) != 0) {
        return;
    }
    do {
        func_02006764(1);
    } while (func_02006b58(arg0) == 0);
}
