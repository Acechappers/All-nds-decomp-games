#include "m2c.h"
typedef struct A {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2[6];
} A;
typedef struct F {
    u16 bit : 1;
    u16 rest : 15;
    u16 unk_2;
} F;
typedef struct G {
    u8 unk_0[0x6170];
    A a[7];
    u8 unk_61A8[0x44];
    F f[0xF];
} G;
extern G *data_021c8c5c;
s32 func_020b0174(void);
s32 func_020b01d0(void);
s32 func_0211f3e4(void) {
    s32 j;
    s32 i;
    G *g;
    A *a;
    F *f;
    if (func_020b0174() < 2) {
        return 0;
    }
    g = data_021c8c5c;
    a = g->a;
    for (i = 0x41; i < 0x48; i++) {
        if (a[(u32) (i - 0x41)].unk_1 == 0xFF) {
            return 0;
        }
    }
    f = g->f;
    for (j = 3; j < 0x10; j++) {
        if (f[j - 3].bit == 0) {
            return 0;
        }
    }
    f = g->f;
    if (f[7].bit == 0) {
        return 0;
    }
    if (f[8].bit == 0) {
        return 0;
    }
    if (func_020b01d0() < 2) {
        return 0;
    }
    if (data_021c8c5c->f[12].bit != 0) {
        return 1;
    }
    return 0;
}
