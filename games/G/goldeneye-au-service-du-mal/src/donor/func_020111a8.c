/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e190 from children-of-mana/src/auto/func_0205e190.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02011484(void);
extern void func_02010e14(int param);
extern void func_02010af8(int a, int b, int c, int d);
extern volatile int data_020c1584;
extern int data_020c1588;
int func_020111a8(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_02011484()) {
        return 1;
    }
    data_020c1584 = 0;
    func_02010e14(0x3006000);
    p = &data_020c1584;
    while (!*p) {
    }
    *p            = 0;
    data_020c1588 = 0;
    func_02010af8(0, 2, 0, 0);
    func_02010e14((a & 0xff) | 0x2006100);
    func_02010e14((b & 0xffff) | 0x1010000);
    return 0;
}
