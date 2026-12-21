#include "m2c.h"

typedef struct {
    int fn;
    int a;
    int b;
} CB;
extern CB data_020e3b9c[];
extern int data_027e0000[];

void _Z19SetInterruptHandlerjPKv(u32 mask, int fn) {
    int i;
    for (i = 0; i < 22; i++, mask >>= 1) {
        if (mask & 1) {
            CB *p = 0;
            if (i >= 8 && i <= 11) {
                p = &data_020e3b9c[i - 8];
            } else if (i >= 3 && i <= 6) {
                p = &data_020e3b9c[i + 1];
            } else {
                data_027e0000[i] = fn;
            }
            if (p != 0) {
                p->fn = fn;
                p->b  = 0;
                p->a  = 1;
            }
        }
    }
}
