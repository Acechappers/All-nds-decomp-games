/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020a0070 from https://github.com/banatic/acww-decomp src/main/func_020a0070.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern int func_02088c80(void);
extern void func_02088fa4(int, int);
void func_0203d4cc(int r0) {
    int r4 = r0;
    if (func_02088c80() == 0) {
        func_02088fa4(r4, 0);
    }
}
