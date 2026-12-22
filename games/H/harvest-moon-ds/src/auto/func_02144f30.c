#include "m2c.h"
typedef struct {
    u8 pad[0x58];
    u16 a;
    u16 b;
    u8 c;
    u8 d;
    u16 e;
    u16 f;
    u8 g;
    u8 h;
} P;
s32 func_02145194(void *, u16, u16, u8, u8, u16, u16, u8, u8);
s32 func_02144f30(void *x) {
    P *p  = (P *) 0x027FFC80;
    u16 a = p->a, b = p->b, e = p->e, f = p->f;
    u8 c = p->c, d = p->d, g = p->g, h = p->h;
    if (a == 0 && e == 0 && b == 0 && f == 0) {
        return 0;
    }
    return func_02145194(x, a, b, c, d, e, f, g, h) == 0;
}
