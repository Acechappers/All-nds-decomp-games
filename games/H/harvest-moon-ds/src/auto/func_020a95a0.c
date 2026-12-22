/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 lo;
    u16 hi;
} P;
typedef struct {
    s32 p0;
    s32 idx;
} A;
typedef struct {
    u8 pad[4];
    u16 a : 9;
    u16 v : 7;
    u8 pad2[0x12];
} E;
typedef struct {
    u8 pad[0x5EAC];
    E e[1];
} G;
extern P data_0215a850[];
extern P data_0215a950[];
extern P data_0215be2c;
extern s32 data_021c8c5c;
static inline s32 get(s32 i) {
    s32 t = data_021c8c5c + 0x5EAC;
    return t + (i - 0x37) * 0x18;
}
P func_020a95a0(A *arg0, s32 arg1) {
    P r3, r2, r1, r0;
    E *e;
    e = (E *) get(arg0->idx);
    if (arg1 == -1) {
        r3.hi          = data_0215a850[61].hi;
        *(u8 *) &r3.hi = e->v;
        r3.lo          = data_0215a850[61].lo;
        return r3;
    }
    if (arg1 >= 0x2EE0) {
        r2.hi          = data_0215a850[62].hi;
        *(u8 *) &r2.hi = e->v;
        r2.lo          = data_0215a850[62].lo;
        return r2;
    }
    if (arg1 >= 0x1B58) {
        r1.hi          = data_0215a850[63].hi;
        *(u8 *) &r1.hi = e->v;
        r1.lo          = data_0215a850[63].lo;
        return r1;
    }
    if (arg1 >= 0xFA0) {
        r0.hi          = data_0215a950[0].hi;
        *(u8 *) &r0.hi = e->v;
        r0.lo          = data_0215a950[0].lo;
        return r0;
    }
    return data_0215be2c;
}
