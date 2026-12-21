/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0205a678 from club-house-games/src/auto/func_0205a678.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
u16 func_0208d884(const void **str) {
    const u16 *p = (const u16 *) *str;
    u16 c        = *p++;

    *str = p;
    return c;
}
