#include "m2c.h"
typedef struct P {
    u32 a;
    u32 b;
} P;
typedef struct G {
    u8 unk_0[0x6228];
    P arr[0x23];
} G;
extern G *data_021c8c5c;
s32 func_020a32d0(void) {
    P *p   = data_021c8c5c->arr;
    P *end = p + 0x23;
    for (; p != end; p++) {
        if (p->a >= 100000 || p->b >= 100000) {
            return 1;
        }
    }
    return 0;
}
