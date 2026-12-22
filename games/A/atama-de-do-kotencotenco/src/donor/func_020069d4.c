/* compiler: 2.0/sp1p5  */
/* func_02009a58 from code-lyoko/src/auto/func_02009a58.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_020069d4(void *arg0, s32 arg1, s32 arg2) {
    (*(volatile s32 *) ((s8 *) (arg0) + (4)))    = 0;
    (*(volatile s32 *) ((s8 *) (arg0) + (0)))    = (s32) (*(volatile s32 *) ((s8 *) (arg0) + (4)));
    (*(volatile s32 *) ((s8 *) (arg0) + (0xC)))  = 0;
    (*(volatile s32 *) ((s8 *) (arg0) + (8)))    = (s32) (*(volatile s32 *) ((s8 *) (arg0) + (0xC)));
    (*(volatile s32 *) ((s8 *) (arg0) + (0x10))) = arg1;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x14))) = arg2;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x18))) = 0;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) = 0;
}
