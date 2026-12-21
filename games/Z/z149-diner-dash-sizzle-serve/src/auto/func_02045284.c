/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern int func_02044b4c(void);
extern void func_02044b60(int);
extern void func_01ff81b4(int, int *, int, unsigned);

void func_02045284(int a, int b, int c, unsigned d) {
    volatile unsigned *st;
    int irq;
    int *p;
    if (d == 0) {
        return;
    }
    st = (volatile unsigned *) (0x040000B0 + (a * 3 + 2) * 4);
    while (*st & 0x80000000) {
    }
    irq = func_02044b4c();
    p   = (int *) 0x040000E0 + a;
    *p  = c;
    func_01ff81b4(a, p, b, (d >> 2) | 0x85000000);
    func_02044b60(irq);
    while (*st & 0x80000000) {
    }
}
