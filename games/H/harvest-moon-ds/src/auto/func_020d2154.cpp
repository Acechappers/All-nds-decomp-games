#include "m2c.h"
struct E {
    u8 p[0xA];
    u8 a;
    u8 p1;
    s32 map;
};
struct S {
    u8 p[0x10];
    s32 i;
    s32 cur;
};
extern "C" {
s32 func_020d20b8(s32);
E *func_020d34d8(S *, s32);
s8 *func_020f3610(E *);
s32 func_020d2154(S *self, s32 id, s32 *out) {
    *out = 0;
    if (id != -1) {
        s32 r = func_020d20b8(id);
        if (r != 0) {
            *out = r;
            return id;
        }
    }
    for (;;) {
        s32 i;
        for (i = self->i; i < 0x1C; i++) {
            E *e  = func_020d34d8(self, i);
            s32 m = e->a ? e->map : func_020f3610(e)[4];
            if (self->cur == m) {
                s32 r = func_020d20b8(i + 0x37);
                if (r != 0) {
                    self->i = i + 1;
                    *out    = r;
                    return i + 0x37;
                }
            }
        }
        switch (self->cur) {
            case 1:
                self->cur = 0x41;
                break;
            case 0x41:
                self->cur = 0x42;
                break;
            case 0x42:
                self->cur = 0x43;
                break;
            case 0x43:
                self->cur = 0x44;
                break;
            case 0x44:
                self->cur = 0x45;
                break;
            case 0x45:
                self->cur = 0x46;
                break;
            case 0x46:
                self->cur = 0x47;
                break;
            case 0x47:
                self->cur = 0x37;
                break;
            case 0x37:
                self->cur = -1;
                break;
            default:
                self->cur = -1;
                break;
        }
        if (self->cur == -1) {
            break;
        }
        self->i = 0;
    }
    self->i = 0x1C;
    return -1;
}
}
