/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020e96e4 from pokemon-version-argent-soulsilver/src/auto/func_020e96e4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern char *func_02011f3c(char *dest, const char *src, int num);
char *func_02011f3c(char *dest, const char *src, int n) {
    const char *p = src;
    char *q       = dest;

    while (*q++ != 0)
        ;
    q--;
    n++;

    while (--n != 0) {
        if ((*q++ = *p++) == 0) {
            q--;
            break;
        }
    }

    *q = 0;

    return dest;
}
