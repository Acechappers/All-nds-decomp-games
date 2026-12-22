#include "m2c.h"
typedef struct {
    u16 a;
    u8 b;
    u8 c;
} P;
typedef struct {
    u32 a : 3;
    u32 n : 5;
    u32 x : 3;
    u32 f1 : 10;
    u32 f2 : 10;
    u32 top : 1;
    u16 h0 : 9;
    u16 lv : 7;
    s8 pad[0x12];
} E;
typedef struct {
    s8 pad[0x5EAC];
    E e[1];
} G;
extern G *data_021c8c5c;
extern P data_0215a950[];
typedef struct {
    s32 x;
    s32 id;
} A;
P func_020a9828(A *arg0) {
    E *e = &data_021c8c5c->e[arg0->id - 0x37];
    u16 v;
    P p = data_0215a950[5];
    if (e->f2 >= 800) {
        v = 0x174;
    } else if (e->f2 >= 400) {
        v = 0x173;
    } else {
        v = 0x172;
    }
    p.a = v;
    p.b = e->lv;
    return p;
}
