/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02083728 from myst/src/donor/func_02083728.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef int BOOL;
extern int func_02007bb8(char *dst, int dstlen, const char *src, int srclen, BOOL *stickyFailure);
int func_02007bb8(char *dst, int dstlen, const char *src, int srclen, BOOL *stickyFailure) {
    int i;
    int n = (dstlen - 1 < srclen) ? (dstlen - 1) : srclen;

    for (i = 0; (i < n) && src[i]; ++i) {
        dst[i] = src[i];
    }
    if ((i < srclen) && src[i]) {
        *stickyFailure = 1;
    }
    dst[i] = '\0';
    return i;
}
