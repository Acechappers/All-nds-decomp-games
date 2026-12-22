/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_ov005_021ab0fc from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/overlay005/ov005_021ab0fc.c (license: MIT),
 * reused by tools/donor_match.py */
#pragma ipa file
int func_0201fa70(void *p) {
    void *q = *(void **) ((char *) p + 4);
    return *(int *) ((char *) q + 4);
}
