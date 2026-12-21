/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020802c8 from https://github.com/banatic/acww-decomp src/main/func_020802c8.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern int func_0209183c(int a1, int a2);
extern int func_0208f8ac(int a1, int a2);
int func_02091984(int a1, int a2, int a3) {
    int v1;
    int v2;

    v2 = func_0209183c(a1, a3);
    v1 = v2;
    if (v2 != 0) {
        func_0208f8ac(v2, a2);
    }
    return v1;
}
