/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0214544c from https://github.com/RonyxDumb/mkds src/arm9/0214544c_func_0214544c.c (license: none), reused by
 * tools/donor_match.py */
extern int *func_0200efcc(void);
extern int func_0200eeb4(int a, int b);
extern void func_0200f130(int i, int val);
extern int func_0200efdc(int a, int b);
int func_02011174(int a, int b, int c, int d, unsigned short e) {
    int *p;
    short *hdr;
    int r;
    p = func_0200efcc();
    r = func_0200eeb4(1, 2);
    if (r) {
        return r;
    }
    func_0200f130(0x1e, a);
    hdr    = (short *) (p[3]);
    hdr[0] = 0x1e;
    hdr[1] = b;
    hdr[2] = c;
    hdr[3] = d;
    hdr[4] = e;
    r      = func_0200efdc(0x1e, 0);
    if (r == 0) {
        return 2;
    }
    return r;
}
