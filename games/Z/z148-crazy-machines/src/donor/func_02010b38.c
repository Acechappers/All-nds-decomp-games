/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0208d394 from myst/src/donor/func_0208d394.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef u32 uptr;
extern int func_02010b38(const char *str);
int func_02010b38(const char *str) {
    int length = 0;

    while (((uptr) (str + length) & 3) != 0) {
        if (str[length] == '\0') {
            return length;
        }
        ++length;
    }
    {
        const u32 *p32 = (const u32 *) (str + length);

        for (;;) {
            u32 zeroMask = *p32;

            zeroMask = ~(((zeroMask & 0x7F7F7F7F) + 0x7F7F7F7F) | zeroMask | 0x7F7F7F7F);
            if (zeroMask != 0) {
                break;
            }
            ++p32;
            length += 4;
        }
    }
    while (str[length] != '\0') {
        ++length;
    }
    return length;
}
