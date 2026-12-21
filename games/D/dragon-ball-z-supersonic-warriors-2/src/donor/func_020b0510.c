/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e190 from children-of-mana/src/auto/func_0205e190.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_020b07ec(void);
extern void func_020b017c(int param);
extern void func_020afe4c(int a, int b, int c, int d);
extern volatile int data_020dcd84;
extern int data_020dcd88;
int func_020b0510(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_020b07ec()) {
        return 1;
    }
    data_020dcd84 = 0;
    func_020b017c(0x3006000);
    p = &data_020dcd84;
    while (!*p) {
    }
    *p            = 0;
    data_020dcd88 = 0;
    func_020afe4c(0, 2, 0, 0);
    func_020b017c((a & 0xff) | 0x2006100);
    func_020b017c((b & 0xffff) | 0x1010000);
    return 0;
}
