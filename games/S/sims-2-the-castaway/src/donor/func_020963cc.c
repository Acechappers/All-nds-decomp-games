/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Anim_GetFrame from https://github.com/Yokimitsuro/khdays-decomp src/engine/Anim_GetFrame.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern int *func_0209632c();
int func_020963cc(char *pR0, int r1) {
    unsigned short *r0 = (unsigned short *) pR0;
    int *p             = func_0209632c(r0, r1);
    if (p == 0) {
        return 0;
    }
    return *p;
}
