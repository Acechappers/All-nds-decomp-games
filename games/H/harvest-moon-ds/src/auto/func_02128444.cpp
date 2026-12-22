#include "m2c.h"
struct S;
class VS {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v5(s32, s32);
};
struct A {
    s8 f0;
    s8 pad;
    s8 f2;
    s8 f3;
};
struct S {
    u8 pad0[0xa];
    u8 bA;
    u8 padb[5];
    s32 f10;
    s32 f14;
    u8 pad18[0x5c];
    A *a;
    u8 pad78;
    u8 pad79;
    u8 f7a;
    u8 pad7b[3];
    u16 t7e;
};
struct V {
    s16 x;
    s16 y;
};
extern "C" {
extern u8 *data_021c8c5c;
s16 *func_020ba324(void);
V *func_020f3610(S *);
void func_020f3a94(S *, s32);
}
static inline s32 gx(S *s) {
    return s->bA != 0 ? s->f10 >> 8 : func_020f3610(s)->x;
}
static inline s32 gy(S *s) {
    return s->bA != 0 ? s->f14 >> 8 : func_020f3610(s)->y;
}
extern "C" {
void func_02128444(S *self) {
    if (self->a->f0 == 0 || self->t7e != 0) {
        return;
    }
    switch (*func_020ba324()) {
        case 0:
        case 2:
        case 3:
        case 4:
        case 8:
            break;
        default:
            return;
    }
    u8 *p   = data_021c8c5c + 0xf00;
    s32 dir = *(s8 *) (p + 0xe1);
    s32 px  = *(s16 *) (p + 0xdc);
    s32 py  = *(s16 *) (p + 0xde);
    s32 x   = gx(self);
    s32 y   = gy(self);
    switch (dir) {
        case 0:
            if (px - 8 > x || px + 8 < x || py - 0x18 > y || py < y) {
                return;
            }
            break;
        case 1:
            if (px > x || px + 0x18 < x || py + 8 < y || py - 8 > y) {
                return;
            }
            break;
        case 2:
            if (px - 8 > x || px + 8 < x || py > y || py + 0x18 < y) {
                return;
            }
            break;
        case 3:
            if (px - 0x18 > x || px < x || py + 8 < y || py - 8 > y) {
                return;
            }
            break;
    }
    self->a->f2 -= 0x14;
    if (self->a->f2 <= 0) {
        self->a->f3 = 3;
        self->a->f2 = 0;
        self->t7e   = 0;
        return;
    }
    self->f7a             = 0x3c;
    *((u8 *) self + 0x79) = 0x10;
    self->t7e             = 0x12c;
    self->a->f3           = 2;
    func_020f3a94(self, 4);
    ((VS *) self)->v5(0, 0x3c);
}
}
