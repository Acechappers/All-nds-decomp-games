/* compiler: 1.2/sp2p3  */
/* func_0201336c from goldeneye-rogue-agent/src/auto/func_0201336c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
extern s32 func_0201331c();
s32 func_0201336c(void *arg0) {
    if (func_0201331c() == 0) {
        return 0;
    }
    (*(s16 *) ((s8 *) (arg0) + (0))) = 0;
    (*(s16 *) ((s8 *) (arg0) + (2))) = 0;
    return 1;
}
