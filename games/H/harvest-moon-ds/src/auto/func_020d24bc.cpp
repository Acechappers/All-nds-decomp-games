#include "m2c.h"
struct D {
    u8 p0[4];
    s8 x4;
};
struct C {
    u8 p0[4];
    s32 id;
    u8 p8[2];
    u8 xa;
    u8 pb;
    s32 xc;
};
struct S {
    u8 p0[0x10];
    s32 next;
    s32 kind;
};
struct E {
    u8 b[0x18];
};
struct G {
    u8 p0[0x5EAC];
    E e[1];
};
extern "C" {
extern G *data_021c8c5c;
C *func_020d34d8(S *, s32);
D *func_020f3610(C *);
s32 func_020d23e4(E *, s32);
}
static inline s32 kindOf(C *c) {
    return c->xa != 0 ? c->xc : func_020f3610(c)->x4;
}
extern "C" {
s32 func_020d24bc(S *self, s32 id, s16 *out) {
    if (id != -1) {
        C *c  = func_020d34d8(self, id - 0x37);
        s32 k = kindOf(c);
        s32 v = func_020d23e4(&data_021c8c5c->e[id - 0x37], k);
        if (v != -1) {
            *out = v;
            return id;
        }
    }
    do {
        s32 i;
        for (i = self->next; i < 0x1C; i++) {
            C *c = func_020d34d8(self, i);
            if (self->kind == kindOf(c)) {
                s32 k = kindOf(c);
                s32 v = func_020d23e4(&data_021c8c5c->e[c->id - 0x37], k);
                if (v != -1) {
                    self->next = i + 1;
                    *out       = v;
                    return i + 0x37;
                }
            }
        }
        switch (self->kind) {
            case 1:
                self->kind = 0x41;
                break;
            case 0x41:
                self->kind = 0x42;
                break;
            case 0x42:
                self->kind = 0x43;
                break;
            case 0x43:
                self->kind = 0x44;
                break;
            case 0x44:
                self->kind = 0x45;
                break;
            case 0x45:
                self->kind = 0x46;
                break;
            case 0x46:
                self->kind = 0x47;
                break;
            case 0x47:
                self->kind = 0x37;
                break;
            case 0x37:
                self->kind = -1;
                break;
            default:
                self->kind = -1;
                break;
        }
        if (self->kind == -1) {
            break;
        }
        self->next = 0;
    } while (1);
    self->next = 0x1C;
    return -1;
}
}
