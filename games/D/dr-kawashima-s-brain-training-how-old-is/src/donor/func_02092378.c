/* compiler: 2.0/sp1p5  */
/* func_02076c6c from children-of-mana/src/auto/func_02076c6c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_02092378(void *arg0) {
    s32 *temp_r2;

    temp_r2 = (*(s32 **) ((s8 *) (arg0) + (0x148)));
    if (temp_r2 != ((void *) 0)) {
        *temp_r2                              = 0;
        (*(s32 **) ((s8 *) (arg0) + (0x148))) = ((void *) 0);
    }
    (*(volatile s32 *) ((s8 *) (arg0) + (0x10C))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x10C))) & ~1);
    (*(volatile s32 *) ((s8 *) (arg0) + (0x10C))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x10C))) & ~4);
    (*(volatile s32 *) ((s8 *) (arg0) + (0x10C))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x10C))) & ~2);
}
