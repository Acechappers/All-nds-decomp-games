/* compiler: 2.0/sp1p5 -O4,p -flag no-opt_dead_assignments */
#include "m2c.h"
struct E {
    u8 pad[0x11];
    u8 flags : 6;
    u8 f11 : 2;
    u8 a : 3;
    u8 b : 3;
    u8 f12 : 2;
    u8 c : 3;
    u8 d : 3;
    u8 f13 : 2;
    u8 e : 3;
    u8 f : 3;
    u8 f14 : 2;
    u8 pad2[3];
};
struct G {
    u8 p[0x5EAC];
    E e[1];
};
struct O {
    u8 p[4];
    s32 id;
};
extern "C" s8 *data_021c8c5c;
static inline E *get(G *g, s32 i) {
    return &g->e[i - 0x37];
}
extern "C" {
extern s8 *data_021c8c5c;
void func_020a8efc(O *o) {
    E *p = get((G *) data_021c8c5c, o->id);
    if (p->flags & 1) {
        if (p->a == 7) {
            p->flags -= 1;
            p->a = 0;
        } else {
            p->a++;
        }
    }
    if (p->flags & 2) {
        if (p->b == 7) {
            p->flags -= 2;
            p->b = 0;
        } else {
            p->b++;
        }
    }
    if (p->flags & 4) {
        if (p->c == 7) {
            p->flags -= 4;
            p->c = 0;
        } else {
            p->c++;
        }
    }
    if (p->flags & 8) {
        if (p->d == 7) {
            p->flags -= 8;
            p->d = 0;
        } else {
            p->d++;
        }
    }
    if (p->flags & 0x10) {
        if (p->e == 7) {
            p->flags -= 0x10;
            p->e = 0;
        } else {
            p->e++;
        }
    }
    if (p->flags & 0x20) {
        if (p->f == 7) {
            p->flags -= 0x20;
            p->f = 0;
        } else {
            p->f++;
        }
    }
}
}
