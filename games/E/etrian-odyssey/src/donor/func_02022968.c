/* compiler: 2.0/sp1p5  */
/* func_0205d648 from club-house-games/src/auto/func_0205d648.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_02022968(void *arg0) {
    s32 *temp_r2;

    temp_r2 = (*(s32 **) ((s8 *) (arg0) + (0x14C)));
    if (temp_r2 != ((void *) 0)) {
        *temp_r2                              = 0;
        (*(s32 **) ((s8 *) (arg0) + (0x14C))) = ((void *) 0);
    }
    (*(volatile s32 *) ((s8 *) (arg0) + (0x110))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x110))) & ~1);
    (*(volatile s32 *) ((s8 *) (arg0) + (0x110))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x110))) & ~4);
    (*(volatile s32 *) ((s8 *) (arg0) + (0x110))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x110))) & ~2);
}
