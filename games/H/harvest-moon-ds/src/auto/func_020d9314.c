#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 t : 5;
    u32 b : 3;
    u32 r : 21;
    u8 pad[0xC];
    u8 x0 : 2;
    u8 x1 : 1;
    u8 x2 : 5;
    u8 y : 6;
    u8 y1 : 2;
    u8 pad2[6];
} E;
typedef struct {
    u8 pad[0x5EAC];
    E e[1];
} G;
extern G *data_021c8c5c;
typedef struct {
    s32 v;
    s32 id;
    u8 pad[0x6C];
    u8 p;
    u8 q;
} O;
void func_020f3a94(O *, s32);
static inline E *Get(s32 n) {
    return &data_021c8c5c->e[n - 0x37];
}
s32 func_020d9314(O *o) {
    E *e = Get(o->id);
    if (e->b == 2) {
        return 0;
    }
    if (e->t < 0xE) {
        return 0;
    }
    if (e->x1 != 0) {
        return 0;
    }
    if (e->y == 0x3F) {
        return 0;
    }
    func_020f3a94(o, 0);
    o->p = 0;
    o->q = 0x78;
    return 1;
}
