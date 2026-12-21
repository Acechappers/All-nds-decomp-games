/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern int func_02007e20(void);
extern void func_02007e34(int);
extern void func_01ff84e4(int, int *, int, unsigned);

void func_02008668(int a, int b, int c, unsigned d) {
    volatile unsigned *st;
    int irq;
    int *p;
    if (d == 0) {
        return;
    }
    st = (volatile unsigned *) (0x040000B0 + (a * 3 + 2) * 4);
    while (*st & 0x80000000) {
    }
    irq = func_02007e20();
    p   = (int *) 0x040000E0 + a;
    *p  = c;
    func_01ff84e4(a, p, b, (d >> 2) | 0x85000000);
    func_02007e34(irq);
    while (*st & 0x80000000) {
    }
}
