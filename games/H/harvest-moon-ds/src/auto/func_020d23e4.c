#include "m2c.h"
typedef struct {
    u32 type : 3;
    u32 lvl : 5;
    u32 st : 3;
    u32 rest : 21;
    u8 pad[0xC];
    union {
        struct {
            u8 a0 : 2;
            u8 a2 : 1;
            u8 a3 : 5;
            u8 b0 : 2;
            u8 b2 : 1;
            u8 b3 : 5;
        } s;
        struct {
            u8 a;
            u8 m : 6;
            u8 n : 2;
        } t;
        struct {
            u16 f : 1;
            u16 r : 15;
            s16 val;
        } u;
    } x;
} S;
s16 func_020d23e4(S *p, s16 a) {
    switch (p->type) {
        case 1:
            if (p->lvl >= 0x15 && p->st == 0 && !p->x.s.a2 && !p->x.s.b2) {
                return a;
            }
            break;
        case 2:
            if (p->lvl >= 0xE && p->st != 2 && !p->x.s.a2 && p->x.t.m != 0x3F) {
                return a;
            }
            break;
        case 3:
        case 4:
            if (p->x.u.f) {
                return p->x.u.val;
            }
            break;
        case 0:
            break;
    }
    return -1;
}
