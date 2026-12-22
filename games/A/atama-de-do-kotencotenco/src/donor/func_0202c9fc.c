/* compiler: 2.0/sp1p5  */
/* func_020b637c from code-lyoko/src/auto/func_020b637c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
s32 func_0202c9fc(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r2_2;

    (*(volatile s32 *) ((s8 *) (arg0) + (0xC))) = arg1;
    temp_r2                                     = (*(volatile s32 *) ((s8 *) (arg0) + (0xC)));
    (*(volatile s32 *) ((s8 *) (arg0) + (4))) =
        (s32) ((*(volatile s32 *) ((s8 *) (temp_r2) + (0x28))) - (*(volatile s32 *) ((s8 *) (temp_r2) + (0x24))));
    temp_r2_2 = (*(volatile s32 *) ((s8 *) (arg0) + (0xC)));
    (*(volatile s32 *) ((s8 *) (arg0) + (8))) =
        (s32) ((*(volatile s32 *) ((s8 *) (temp_r2_2) + (0x2C))) - (*(volatile s32 *) ((s8 *) (temp_r2_2) + (0x24))));
    (*(volatile s8 *) ((s8 *) (arg0) + (0x10))) = 0;
    return 1;
}
