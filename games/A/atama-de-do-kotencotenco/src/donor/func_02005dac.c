/* compiler: 1.2/sp2p3  */
/* func_02004824 from cooking-mama/src/auto/func_02004824.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_02005dac(void *arg0, s8 arg1) {
    if ((*(s32 *) ((s8 *) (arg0) + (0))) != 0) {
        *(*(s8 **) ((s8 *) (arg0) + (4))) = arg1;
        (*(s32 *) ((s8 *) (arg0) + (0)))  = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) - 1);
    }
    (*(s8 **) ((s8 *) (arg0) + (4))) = (s8 *) ((*(s8 **) ((s8 *) (arg0) + (4))) + 1);
}
