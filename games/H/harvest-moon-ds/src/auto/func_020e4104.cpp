#include "m2c.h"
extern "C" {
extern s8 data_02192db8[];
extern s8 *data_021c8c5c;
}
struct Clock {
    s8 *vt;
    inline Clock() {
        vt = data_02192db8;
    }
    inline ~Clock() {}
};
struct E {
    u8 on : 1;
    u8 rest : 7;
    u8 state;
    u8 pad[8];
    u8 f;
    u8 pad2;
};
struct O {
    s32 x0;
    s32 id;
    u8 p8[2];
    u8 flag;
    u8 pad;
    s32 mapv;
};
extern "C" {
O *func_02121370(s32, s32);
s8 *func_020f3610(void *);
s32 func_020c4c9c(s32);
s32 *func_02121150(s32, s32);
void func_020e433c(void *, s32);
s32 func_020e4638(void *);
s32 func_020e4710(void *);
s32 func_020e484c(void *, s32);
s32 func_020e49ac(void *, s32);
s32 func_020e4f88(void *, s32);
void func_020e55d4(void *, s32, s32);
void func_020e61e0(void *, s32, s32);
void func_020e6734(void *, s32, s32);
void func_020e7018(void *, s32, s32);
void func_020e7500(void *, s32, s32);
void func_020e7694(void *, s32, s32);
void func_020e7778(void *, s32, s32);
}
static inline s32 Map(O *o) {
    return o->flag ? o->mapv : func_020f3610(o)[4];
}
extern "C" void func_020e4104(O *self, s32 a) {
    E *e = (E *) (data_021c8c5c + 0x5A54) + (self->id - 0x53);
    if (!e->on || e->f == 0xA) {
        return;
    }
    Clock c;
    if (func_020c4c9c(Map(func_02121370(a, 0)))) {
        s32 x = Map(self);
        if (x != Map(func_02121370(a, 0))) {
            return;
        }
    }
    {
        s32 found = 0;
        s32 m     = Map(self);
        s32 *p    = func_02121150(a, 1);
        s32 v1    = p ? p[1] : -1;
        s32 *q    = func_02121150(a, 0);
        s32 v0    = q ? q[1] : -1;
        if (m == v1) {
            found = 1;
        }
        if (m == v0) {
            found = 1;
        }
        if (!found) {
            func_020e433c(self, a);
            return;
        }
    }
    if (func_020e4638(self)) {
        return;
    }
    if (func_020e4710(self)) {
        return;
    }
    if (func_020e484c(self, a)) {
        return;
    }
    if (func_020e49ac(self, a)) {
        return;
    }
    {
        s32 r = func_020e4f88(self, a);
        switch (e->state) {
            case 0:
                func_020e55d4(self, r, a);
                break;
            case 1:
                func_020e61e0(self, r, a);
                break;
            case 2:
                func_020e6734(self, r, a);
                break;
            case 3:
                func_020e7018(self, r, a);
                break;
            case 4:
                func_020e7500(self, r, a);
                break;
            case 5:
                func_020e7694(self, r, a);
                break;
            case 6:
                func_020e7778(self, r, a);
                break;
        }
    }
}
