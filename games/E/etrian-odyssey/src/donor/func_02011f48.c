/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* strcat from blue-dragon-awakened-shadow/src/auto/strcat.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char *func_02011f48(char *dest, const char *src);
char *func_02011f48(char *dest, const char *src) {
    const char *p = src;
    char *q       = dest;

    while (*q++ != 0)
        ;
    q--;
    while ((*q++ = *p++) != 0)
        ;
    return dest;
}
