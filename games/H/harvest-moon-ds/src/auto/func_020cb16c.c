#include "m2c.h"
typedef struct {
    u8 pad[0x2C];
    u16 a;
    u16 b;
} E;
typedef struct {
    s32 *p;
    s32 n;
    E e[32];
} S;
void func_020cb16c(S *arg0) {
    s32 v;
    s32 i;
    E *e;
    arg0->n = 0;
    e       = arg0->e;
    v       = arg0->p[1];
    for (i = 0; i < 0x20; i++, e++) {
        if (e->a != 0x19 && e->b != v) {
            e->a = 0x19;
        }
    }
}
