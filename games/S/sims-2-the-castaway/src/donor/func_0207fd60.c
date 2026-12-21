/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e190 from children-of-mana/src/auto/func_0205e190.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02080064(void);
extern void func_0207f860(int param);
extern void func_0207f530(int a, int b, int c, int d);
extern volatile int data_020c76c4;
extern int data_020c76c8;
int func_0207fd60(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_02080064()) {
        return 1;
    }
    data_020c76c4 = 0;
    func_0207f860(0x3006000);
    p = &data_020c76c4;
    while (!*p) {
    }
    *p            = 0;
    data_020c76c8 = 0;
    func_0207f530(0, 2, 0, 0);
    func_0207f860((a & 0xff) | 0x2006100);
    func_0207f860((b & 0xffff) | 0x1010000);
    return 0;
}
