/* compiler: 2.0/sp1p5  */
/* func_020054f8 from city-life-ds/src/auto/func_020054f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK WaitByLoop();
extern s32 func_020034f8();
void func_02003418(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_020034f8() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_020034f8(arg0, arg1, arg2, arg3) > 0);
}
