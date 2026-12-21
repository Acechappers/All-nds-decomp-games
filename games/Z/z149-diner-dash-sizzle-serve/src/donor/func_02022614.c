/* compiler: 2.0/sp1p5  */
/* func_020ad9b4 from dragon-ball-origins/src/auto/func_020ad9b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02022490(M2C_UNK);
extern M2C_UNK func_020224f4();
extern s32 func_0202264c();
void func_02022614(void *arg0) {
    if ((*(u16 *) ((s8 *) (arg0) + (2))) != 0) {
        func_020224f4();
        func_02022490(9);
        return;
    }
    if (func_0202264c() != 0) {
        return;
    }
    func_02022490(9);
}
