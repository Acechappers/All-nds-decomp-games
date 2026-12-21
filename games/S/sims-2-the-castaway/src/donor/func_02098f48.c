/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0202f8c8 from https://github.com/banatic/acww-decomp src/main/func_0202f8c8.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_02098e1c(int a, int b, int c);
void func_02098f48(int a, int *b, int *c) {
    func_02098e1c(a, b[0] + c[0], b[1] + c[1]);
}
