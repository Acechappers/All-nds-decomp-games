/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214fefc from https://github.com/RonyxDumb/mkds src/arm9/0214fefc_func_0214fefc.c (license: none), reused by
 * tools/donor_match.py */
extern int func_0202c3e0(void);
extern void func_0202bd70(int param);
extern void func_0202ba54(int a, int b, int c, int d);
extern volatile int data_0204aca4;
extern int data_0204aca8;
int func_0202c104(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_0202c3e0()) {
        return 1;
    }
    data_0204aca4 = 0;
    func_0202bd70(0x3006000);
    p = &data_0204aca4;
    while (!*p) {
    }
    *p            = 0;
    data_0204aca8 = 0;
    func_0202ba54(0, 2, 0, 0);
    func_0202bd70((a & 0xff) | 0x2006100);
    func_0202bd70((b & 0xffff) | 0x1010000);
    return 0;
}
