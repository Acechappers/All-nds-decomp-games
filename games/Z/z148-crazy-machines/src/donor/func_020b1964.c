/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02051b9c from https://github.com/banatic/acww-decomp src/main/func_02051b9c.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_020b1980(void);
extern int func_020cd080(int);
void func_020b1964(void) {
    int result;

    result = func_020cd080(0x50);
    if (result == 0) {
        return;
    }
    func_020b1980();
}
