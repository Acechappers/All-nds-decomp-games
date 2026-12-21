/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_ov003_0222793c from https://github.com/banatic/acww-decomp src/ov003/func_ov003_0222793c.c (license: CC0-1.0), reused
 * by tools/donor_match.py */
extern int func_0204dfa0(int n);
int func_0204df88(int a, int b) {
    return a + func_0204dfa0(b - a);
}
