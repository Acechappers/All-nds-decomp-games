#include "m2c.h"
typedef struct {
    u8 pad[0x11];
    u8 v : 6;
    u8 r : 2;
    u8 a : 3;
    u8 b : 3;
    u8 r2 : 2;
    u8 c : 3;
    u8 d : 3;
    u8 r3 : 2;
    u8 e : 3;
    u8 f : 3;
    u8 r4 : 2;
    u8 pad2[3];
} E;
typedef struct {
    s16 x, y;
} P;
extern s8 *data_021c8c5c;
void func_020d88d4(void *);
P func_020da9fc(void *);
void func_0212efbc(s32, void *, u8, u8);
void func_020da42c(s8 *self) {
    E *e = (E *) (data_021c8c5c + 0x5EAC) + (*(s32 *) (self + 4) - 0x37);
    for (;;) {
        if (!(e->v & 1)) {
            e->v += 1;
            e->a = 0;
            break;
        }
        if (!(e->v & 2)) {
            e->v += 2;
            e->b = 0;
            break;
        }
        if (!(e->v & 4)) {
            e->v += 4;
            e->c = 0;
            break;
        }
        if (!(e->v & 8)) {
            e->v += 8;
            e->d = 0;
            break;
        }
        if (!(e->v & 0x10)) {
            e->v += 0x10;
            e->e = 0;
            break;
        }
        if (!(e->v & 0x20)) {
            e->v += 0x20;
            e->f = 0;
            break;
        }
    }
    {
        P p = func_020da9fc(self);
        func_0212efbc(p.x, self + 0x20, *(u8 *) (self + 8), *(u8 *) (self + 9));
    }
    func_020d88d4(self);
}
