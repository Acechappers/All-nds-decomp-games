/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* STD_CompareString from https://github.com/Project-Holon/aletheia src/game/arm9/std_string.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef u32 uptr;
extern int func_02010be0(const char *str1, const char *str2);
int func_02010be0(const char *str1, const char *str2) {
    unsigned long dstalign;
    unsigned char chr1;
    unsigned char chr2;
    unsigned long word1;
    unsigned long zeroMask;
    int index;

    index    = 0;
    dstalign = (uptr) str1 & 3;

    if ((dstalign ^ ((uptr) str2 & 3)) == 0) {
        if (dstalign != 0) {
            for (; index + dstalign < 4; index++) {
                chr1 = (unsigned char) str1[index];
                chr2 = (unsigned char) str2[index];
                if (chr1 != chr2 || chr1 == 0) {
                    return chr1 - chr2;
                }
            }
        }
        for (;;) {
            word1 = *(const unsigned long *) (str1 + index);
            if (word1 != *(const unsigned long *) (str2 + index)) {
                break;
            }
            zeroMask = ~(((word1 & 0x7f7f7f7f) + 0x7f7f7f7f) | word1 | 0x7f7f7f7f);
            if (zeroMask != 0) {
                break;
            }
            index += 4;
        }
    }

    for (;;) {
        chr1 = (unsigned char) str1[index];
        chr2 = (unsigned char) str2[index];
        if (chr1 != chr2 || chr1 == 0) {
            return chr1 - chr2;
        }
        index++;
    }
}
