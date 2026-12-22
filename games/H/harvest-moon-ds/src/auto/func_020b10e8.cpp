#include "m2c.h"
typedef struct {
    u8 f0 : 1;
    u8 f1 : 7;
    u8 p1[3];
    u16 a : 2;
    u16 b : 2;
    u16 c : 7;
    u16 d : 1;
    u16 e : 2;
    u16 g : 2;
    u16 p2;
} E;
typedef struct {
    u8 p[0x6170];
    E e[1];
} G;
extern "C" {
extern G *data_021c8c5c;
void func_020b10e8(s32 id, s32 kind, s32 v) {
    E *e    = &data_021c8c5c->e[id - 0x41];
    u16 val = v;
    e->f0   = 1;
    e->b    = 0;
    e->c    = val;
    if ((u32) (kind - 0x172) <= 2) {
        if (kind == 0x172) {
            e->e = 0;
        }
        if (kind == 0x173) {
            e->e = 1;
        }
        if (kind == 0x174) {
            e->e = 2;
        }
        e->d = 1;
    } else if ((u32) (kind - 0x176) <= 2) {
        if (kind == 0x176) {
            e->e = 0;
        }
        if (kind == 0x177) {
            e->e = 1;
        }
        if (kind == 0x178) {
            e->e = 2;
        }
        e->d = 0;
    }
}
}
