#include "m2c.h"
typedef struct {
    s32 a;
    s32 pad;
    u16 c;
    u16 pad2;
    void *p;
    u16 d, e;
} E;
typedef struct {
    u16 n;
    u8 pad[0x5F6];
    E e[4];
} S;
void func_0212d6d8(S *s) {
    s32 i;
    for (i = 0; i < 4; i++) {
        s->e[i].c = 0;
        s->e[i].a = 0;
        s->e[i].p = &s->e[i];
        s->e[i].d = 0;
        s->e[i].e = 0;
    }
    s->n = 0;
}
