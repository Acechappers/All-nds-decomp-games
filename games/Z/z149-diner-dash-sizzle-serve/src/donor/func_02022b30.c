/* compiler: 2.0/sp1p5  */
/* func_0202f24c from fairy-tail-kardia/src/auto/func_0202f24c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02022490(M2C_UNK);
extern void func_020224f4(M2C_UNK);
void func_02022b30(s32 arg0) {
    u16 temp_r0;

    temp_r0 = (*(u16 *) ((s8 *) (arg0) + (2)));
    if (temp_r0 != 0) {
        func_020224f4((s32) temp_r0);
        return;
    }
    func_02022490(1);
}
