/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* STD_CopyLString from https://github.com/Project-Holon/aletheia src/game/arm9/std_string.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef u32 uptr;
extern int func_0208d28c(char *destp, const char *srcp, int siz);
extern int func_0208d394(const char *str);
int func_0208d28c(char *destp, const char *srcp, int siz) {
    const char *source;
    unsigned long zeroMask;
    unsigned long val32;
    int index;
    unsigned long dstalign;

    source   = srcp;
    index    = 0;
    dstalign = (uptr) destp & 3;

    if ((dstalign ^ ((uptr) srcp & 3)) == 0) {
        if (dstalign != 0) {
            for (; index + dstalign < 4 && index < siz - 1; source++, index++) {
                destp[index] = *source;
                if (*source == '\0') {
                    goto end;
                }
            }
        }
        for (; index < siz - 4; index += 4) {
            val32    = *(const unsigned long *) (srcp + index);
            zeroMask = ~(((val32 & 0x7f7f7f7f) + 0x7f7f7f7f) | val32 | 0x7f7f7f7f);
            if (zeroMask != 0) {
                break;
            }
            *(unsigned long *) (destp + index) = val32;
        }
        source = srcp + index;
    }

    for (; index < siz - 1; index++, source++) {
        destp[index] = *source;
        if (*source == '\0') {
            goto end;
        }
    }

end:
    if (index >= siz - 1 && siz > 0) {
        destp[index] = '\0';
    }
    if (*source != '\0') {
        index += func_0208d394(source);
    }
    return index;
}
int func_0208d394(const char *str);
