/* compiler: 2.0/sp1p5  */
/* SND_WaitForCommandProc from blue-dragon-awakened-shadow/src/auto/SND_WaitForCommandProc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02007014();
extern s32 func_02007438();
extern M2C_UNK func_020075a0();
void func_020073a0(M2C_UNK arg0) {
    if (func_02007438() != 0) {
        return;
    }
    do {

    } while (func_02007014(0) != 0);
    if (func_02007438(arg0) != 0) {
        return;
    }
    func_020075a0();
    if (func_02007438(arg0) != 0) {
        return;
    }
    do {
        func_02007014(1);
    } while (func_02007438(arg0) == 0);
}
