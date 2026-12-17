/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FUN_0233697c from https://github.com/tangOS-decomps/pictochat-decomp src/arm9/FUN_0233697c.c (license: MIT), reused by
 * tools/donor_match.py */
extern void func_02086d9c(int, int, int, unsigned int, int);
extern void func_02087204(int, int, unsigned int);
extern int data_020c9934[];
void func_0208610c(int a, int b, unsigned int n) {
    int dst = 0x06600000;
    dst += b;
    if (data_020c9934[0] != -1 && n > 0x30) {
        func_02086d9c(data_020c9934[0], a, dst, n, 1);
        return;
    }
    func_02087204(a, dst, n);
}
