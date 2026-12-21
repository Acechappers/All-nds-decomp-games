/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020eaca0 from https://github.com/banatic/acww-decomp src/autoload_2/func_020eaca0.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_020990f0(int *r0, int *r1, int *r2);
void func_020990f0(int *r0, int *r1, int *r2) {
    int a, b, c, d, e, f;

    a = r1[0];
    b = r2[0];
    c = r1[2];
    d = r2[2];
    e = r1[1];
    f = r2[1];

    r0[0] = a - b;
    r0[1] = e - f;
    r0[2] = c - d;
}
