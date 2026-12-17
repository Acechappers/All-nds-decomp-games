/* compiler: 2.0/sp1p5  */
/* func_020535e4 from goldeneye-rogue-agent/src/auto/func_020535e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 data_020d0f34;
extern M2C_UNK data_020d0f3c;
void func_020535f4(void *arg0) {
    data_020d0f34                              = 1;
    (*(s32 *) ((s8 *) (&data_020d0f3c) + (0))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0)));
    (*(s32 *) ((s8 *) (&data_020d0f3c) + (4))) = (s32) (*(s32 *) ((s8 *) (arg0) + (4)));
    (*(s32 *) ((s8 *) (&data_020d0f3c) + (8))) = (s32) (*(s32 *) ((s8 *) (arg0) + (8)));
}
