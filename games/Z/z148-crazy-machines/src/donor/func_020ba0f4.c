/* compiler: 2.0/sp1p5  */
/* func_02020524 from blue-dragon-plus/src/auto/func_02020524.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
s32 func_020ba0f4(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 >= (u32) (*(u16 *) ((s8 *) (arg0) + (0)))) {
        return 0;
    }
    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (4)));
    if ((*(u16 *) ((s8 *) (arg0) + (2))) & 1) {
        return temp_r0 + (arg1 * 0x10);
    }
    return temp_r0 + (arg1 * 8);
}
