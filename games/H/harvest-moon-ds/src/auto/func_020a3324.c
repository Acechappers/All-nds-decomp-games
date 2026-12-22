#include "m2c.h"
typedef struct P {
    u32 a;
    u32 b;
} P;
typedef struct G {
    u8 unk_0[0x6228];
    P arr[0x1E];
} G;
extern G *data_021c8c5c;
void func_020a3324(P *out) {
    P *p   = data_021c8c5c->arr;
    P *end = p + 0x1E;
    out->a = 0;
    out->b = 0;
    for (; p != end; p++) {
        u32 v = out->a + p->a;
        if (v > 1000000000) {
            v = 1000000000;
        }
        out->a = v;
        v      = out->b + p->b;
        if (v > 1000000000) {
            v = 1000000000;
        }
        out->b = v;
    }
}
