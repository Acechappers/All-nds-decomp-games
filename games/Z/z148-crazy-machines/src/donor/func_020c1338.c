/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020778c8 from https://github.com/banatic/acww-decomp src/main/func_020778c8.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_020c116c(int p1, short *p2, int p3);
int func_020c1338(int p1) {
    short local;
    func_020c116c(p1, &local, 2);
    return local;
}
