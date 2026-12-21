/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205b578 from children-of-mana/src/auto/func_0205b578.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_0207fd74(void);
extern unsigned int func_02081c04(void);
extern int func_0207fe0c(unsigned short *p);
extern int func_0207feac(int x);
extern int func_0207fecc(int a);
extern void func_02081c18(unsigned int flags);
int func_02080970(void) {
    int result;
    int done = 0;
    int x;
    int res;
    unsigned int irq;

    x      = (unsigned short) func_0207fd74();
    result = done;

    do {
        res = -1;
        irq = func_02081c04();
        if ((func_0207fe0c((unsigned short *) 0x027fffe8) & 0x40) != 0 || (res = func_0207feac(x)) == 0) {
            if (*(unsigned int *) 0x8000000 == 0x544e494e && *(unsigned int *) 0x8000004 == 0x4f444e45) {
                result = 0x1000000;
            } else {
                result = 0x2000000;
            }
            if (res == 0) {
                func_0207fecc(x);
                done = 1;
            }
        }
        func_02081c18(irq);
    } while (done == 0);

    return result;
}
