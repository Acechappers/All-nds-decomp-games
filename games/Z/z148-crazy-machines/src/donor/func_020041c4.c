/* compiler: 2.0/sp1p5  */
/* func_02018604 from crafting-mama/src/auto/func_02018604.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020059e4();
extern M2C_UNK data_020f4048;
s32 func_020041c4(void) {
    return *((M2C_UNK *) ((s8 *) &data_020f4048 + (func_020059e4() * 4)));
}
