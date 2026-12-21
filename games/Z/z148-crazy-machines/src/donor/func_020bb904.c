/* compiler: 2.0/sp1p5  */
/* func_02050918 from crafting-mama/src/auto/func_02050918.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020bb8cc(M2C_UNK, M2C_UNK);
void func_020bb904(s32 arg0, s32 arg1) {
    (*(s32 *) ((s8 *) (arg0) + (4))) = arg1;
    (*(s32 *) ((s8 *) (arg0) + (8))) = 1;
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    func_020bb8cc(arg0 + 0xC, 1);
}
