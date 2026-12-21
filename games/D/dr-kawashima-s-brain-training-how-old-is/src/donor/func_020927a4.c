/* compiler: 2.0/sp1p5  */
/* func_0205ddec from club-house-games/src/auto/func_0205ddec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_02092770();
void func_020927a4(void *arg0, s32 arg1, s32 arg2) {
    (*(volatile s32 *) ((s8 *) (arg0) + (0)))   = func_02092770();
    (*(volatile s32 *) ((s8 *) (arg0) + (4)))   = arg1;
    (*(volatile s32 *) ((s8 *) (arg0) + (0xC))) = arg2;
    (*(volatile s32 *) ((s8 *) (arg0) + (8)))   = 0;
}
