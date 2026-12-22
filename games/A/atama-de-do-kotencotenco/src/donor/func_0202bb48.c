/* compiler: 2.0/sp1p5  */
/* func_020b54c0 from code-lyoko/src/auto/func_020b54c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
s32 func_0202bb48(void *arg0) {
    u32 temp_r2;

    temp_r2 = (*(volatile u32 *) ((s8 *) (arg0) + (0x114)));
    if (temp_r2 >= (u32) (*(volatile u32 *) ((s8 *) (arg0) + (0x110)))) {
        return 0;
    }
    (*(volatile u32 *) ((s8 *) (arg0) + (0x114))) = (u32) (temp_r2 + 1);
    (*(volatile s32 *) ((s8 *) (arg0) + (0x128))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x128))) + 1);
    if ((*(volatile s32 *) ((s8 *) (arg0) + (0x128))) == (*(volatile s32 *) ((s8 *) (arg0) + (0xCC)))) {
        (*(volatile s32 *) ((s8 *) (arg0) + (0x128))) = 0;
    }
    return 1;
}
