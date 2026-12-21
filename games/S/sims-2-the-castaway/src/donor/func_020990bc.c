/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_01ffd070 from https://github.com/banatic/acww-decomp src/itcm/func_01ffd070.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_020990bc(int *out, const int *a, const int *b);
void func_020990bc(int *out, const int *a, const int *b) {
    int x0, x1, x2;
    int y0, y1, y2;

    x0 = a[0];
    y0 = b[0];
    x2 = a[2];
    y2 = b[2];
    x1 = a[1];
    y1 = b[1];

    out[0] = x0 + y0;
    out[1] = x1 + y1;
    out[2] = x2 + y2;
}
