/* compiler: 2.0/sp1p5  */
/* func_020ad9b4 from dragon-ball-origins/src/auto/func_020ad9b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b5e00(M2C_UNK);
extern M2C_UNK func_020b5e64();
extern s32 func_020b5fc0();
void func_020b5f88(void *arg0) {
    if ((*(u16 *) ((s8 *) (arg0) + (2))) != 0) {
        func_020b5e64();
        func_020b5e00(9);
        return;
    }
    if (func_020b5fc0() != 0) {
        return;
    }
    func_020b5e00(9);
}
