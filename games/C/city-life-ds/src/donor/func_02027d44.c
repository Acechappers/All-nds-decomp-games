/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_ov095_0229b9e0 from https://github.com/banatic/acww-decomp src/ov095/func_ov095_0229b9e0.c (license: CC0-1.0), reused
 * by tools/donor_match.py */
extern int func_02027d9c(void *a, void *b);
extern int func_02027db8(void *a, void *b);
int func_02027d44(void *a, void *b) {
    if (func_02027d9c(a, b) != 0 || func_02027db8(a, b) != 0) {
        return 1;
    }
    return 0;
}
