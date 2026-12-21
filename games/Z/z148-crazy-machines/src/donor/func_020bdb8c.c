/* compiler: 2.0/sp1p5  */
/* func_020230fc from blue-dragon-plus/src/auto/func_020230fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *func_020bdb74();
void func_020bdb8c(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                                = func_020bdb74();
    (*(s32 *) ((s8 *) (temp_r0) + (0x24))) = -1;
    (*(s32 *) ((s8 *) (temp_r0) + (0x28))) = arg1;
    (*(s32 *) ((s8 *) (temp_r0) + (0x2C))) = arg2;
}
