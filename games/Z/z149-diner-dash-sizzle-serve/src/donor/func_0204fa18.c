/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0202cc44 from battle-of-giants-dinosaurs/src/auto/func_0202cc44.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long size_t;
typedef unsigned short wchar_t;
extern char *func_02051fc8(char *dest, const char *src, size_t n);
extern int func_0204f9fc(char *s, wchar_t wchar);
int func_0204fa18(char *s, const wchar_t *pwcs, unsigned int n) {
    int chars_written = 0;
    int result;
    char temp[3];
    const unsigned short *source;

    if (s == 0 || pwcs == 0) {
        return 0;
    }

    source = pwcs;
    while (chars_written <= n) {
        if (!*source) {
            *(s + chars_written) = '\0';
            break;
        } else {
            result = func_0204f9fc(temp, *source++);
            if ((chars_written + result) <= n) {
                func_02051fc8(s + chars_written, temp, result);
                chars_written += result;
            } else {
                break;
            }
        }
    }

    return chars_written;
}
