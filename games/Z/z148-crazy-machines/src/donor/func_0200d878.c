/* compiler: 2.0/sp1p5  */
/* func_0200e274 from city-life-ds/src/auto/func_0200e274.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK WaitByLoop(M2C_UNK);
extern s32 func_02007050(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0200d878(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02007050(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_02007050(0xE, arg0, 0) != 0);
}
