/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e190 from children-of-mana/src/auto/func_0205e190.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02079ec0(void);
extern void func_02079764(int param);
extern void func_0207943c(int a, int b, int c, int d);
extern volatile int data_0213bae8;
extern int data_0213baec;
int func_02079be4(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_02079ec0()) {
        return 1;
    }
    data_0213bae8 = 0;
    func_02079764(0x3006000);
    p = &data_0213bae8;
    while (!*p) {
    }
    *p            = 0;
    data_0213baec = 0;
    func_0207943c(0, 2, 0, 0);
    func_02079764((a & 0xff) | 0x2006100);
    func_02079764((b & 0xffff) | 0x1010000);
    return 0;
}
