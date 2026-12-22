#include "m2c.h"
typedef struct B {
    u32 a : 8;
    u32 b : 4;
    u32 c : 8;
    u32 d : 8;
    u32 e : 4;
} B;
extern B *data_021938bc[];
s32 func_020c9f74(s32);
typedef struct S {
    u8 unk_0;
    u8 unk_1[2];
    s8 unk_3;
} S;
s32 func_020f31ac(S *arg0) {
    u8 r = (u8) func_020c9f74(0x63);
    B *b = data_021938bc[arg0->unk_0];
    u32 t;
    if (r <= b->a) {
        return 0;
    }
    t = b->a + b->b + b->c;
    if (r <= t) {
        arg0->unk_3 = (u8) func_020c9f74(0x63) < 0x46 ? 1 : -1;
        return 2;
    }
    if (r <= t + b->d) {
        arg0->unk_3 = (u8) func_020c9f74(0x63) < 0x46 ? 1 : -1;
        return 3;
    }
    return 6;
}
