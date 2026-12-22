/* compiler: 2.0/sp1p5  */
/* func_02048438 from simpsons-game/src/auto/func_02048438.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_020f2d4c;
s32 func_020a0228(void) {
    if (data_020f2d4c == ((void *) 0)) {
        return 0;
    }
    return (*(s32 *) ((s8 *) (data_020f2d4c) + (0x14)));
}
