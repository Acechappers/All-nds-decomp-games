/* compiler: 2.0/sp1p5  */
/* func_0200e544 from city-life-ds/src/auto/func_0200e544.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK WaitByLoop(M2C_UNK);
extern s32 func_02007050(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02010080(M2C_UNK arg0) {
    if (func_02007050(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02007050(0xD, arg0, 0) != 0);
}
