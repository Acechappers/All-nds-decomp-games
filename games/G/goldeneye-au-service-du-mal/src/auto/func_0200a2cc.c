/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Os_GetDebugSystemFlags from https://github.com/RonyxDumb/mkds src/arm9/0200e7b0_Os_GetDebugSystemFlags.c (license: none),
 * reused by tools/donor_match.py */
extern int func_02008a18(void);
extern unsigned int _ZN3IRQ7DisableEv(void);
extern int func_02008a80(unsigned short *p);
extern int func_02008b20(int x);
extern int func_02008b54(int a);
extern void _ZN3IRQ7RestoreEj(unsigned int flags);
int func_0200a2cc(void) {
    int result;
    int done = 0;
    int x;
    int res;
    unsigned int irq;

    x      = (unsigned short) func_02008a18();
    result = done;

    do {
        res = -1;
        irq = _ZN3IRQ7DisableEv();
        if ((func_02008a80((unsigned short *) 0x027fffe8) & 0x40) != 0 || (res = func_02008b20(x)) == 0) {
            if (*(unsigned int *) 0x8000000 == 0x544e494e && *(unsigned int *) 0x8000004 == 0x4f444e45) {
                result = 0x1000000;
            } else {
                result = 0x2000000;
            }
            if (res == 0) {
                func_02008b54(x);
                done = 1;
            }
        }
        _ZN3IRQ7RestoreEj(irq);
    } while (done == 0);

    return result;
}
