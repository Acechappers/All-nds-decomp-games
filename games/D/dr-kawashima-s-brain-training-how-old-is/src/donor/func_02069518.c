/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020070c0 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/jpn/main/func_020070c0.c (license: MIT), reused
 * by tools/donor_match.py */
#pragma ipa file
int func_02069518(signed char *s) {
    int n = 0;
    while (*s++ != 0) {
        n++;
    }
    return n;
}
