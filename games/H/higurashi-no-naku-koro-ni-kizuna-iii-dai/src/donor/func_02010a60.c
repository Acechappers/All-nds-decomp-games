/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* sprintf from blue-dragon-awakened-shadow/src/auto/sprintf.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef char *va_list;
extern int func_020109e0(char *s, unsigned int n, const char *format, va_list arg);
int func_02010a60(char *s, const char *format, ...) {
    return func_020109e0(
        s, 0xffffffffUL, format,
        ((va_list) ((char *) ((unsigned int) (&format) & ~3U) + ((((unsigned int) (sizeof(format))) + 3U) & ~3U))));
}
