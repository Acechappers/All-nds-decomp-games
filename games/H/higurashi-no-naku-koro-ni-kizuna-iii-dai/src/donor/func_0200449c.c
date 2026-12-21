/* compiler: 2.0/sp1p5  */
/* OS_IsThreadTerminated from blue-dragon-awakened-shadow/src/auto/OS_IsThreadTerminated.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
s32 func_0200449c(void *arg0) {
    if ((*(s32 *) ((s8 *) (arg0) + (0x64))) == 2) {
        return 1;
    }
    return 0;
}
