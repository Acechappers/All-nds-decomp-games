/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e190 from children-of-mana/src/auto/func_0205e190.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_0200c4d8(void);
extern void func_0200bda8(int param);
extern void func_0200ba78(int a, int b, int c, int d);
extern volatile int data_020e73d0;
extern int data_020e73d4;
int func_0200c1d4(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_0200c4d8()) {
        return 1;
    }
    data_020e73d0 = 0;
    func_0200bda8(0x3006000);
    p = &data_020e73d0;
    while (!*p) {
    }
    *p            = 0;
    data_020e73d4 = 0;
    func_0200ba78(0, 2, 0, 0);
    func_0200bda8((a & 0xff) | 0x2006100);
    func_0200bda8((b & 0xffff) | 0x1010000);
    return 0;
}
