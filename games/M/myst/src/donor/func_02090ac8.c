/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02005278 from saga-3-jikuu-no-hasha-shadow-or-light/src/donor/func_02005278.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
#pragma cplusplus off
#pragma ipa file
#pragma ipa file
char *func_02090ac8(char *string, int character) {
    unsigned char target = (unsigned char) character;
    unsigned char current;

    current = *string++;
    while (current != 0) {
        if (current == target) {
            return string - 1;
        }
        current = *string++;
    }
    if (target != 0) {
        return 0;
    }
    return string - 1;
}
