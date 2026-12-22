/* compiler: 2.0/sp1p5  */
/* func_0200bbe8 from disgaea-ds/src/auto/func_0200bbe8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_02012f0c(s32, s32);
s32 func_0201abd8(void *arg0, void *arg1) {
    if ((arg0 == arg1) || (func_02012f0c((*(s32 *) ((s8 *) (arg0) + (4))), (*(s32 *) ((s8 *) (arg1) + (4)))) == 0)) {
        return 1;
    }
    return 0;
}
