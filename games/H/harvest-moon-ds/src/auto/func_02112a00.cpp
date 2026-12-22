#include "m2c.h"
struct Act {
    u8 p0[0xA];
    u8 fa;
    u8 pb;
    s32 fc;
    s32 x10;
    s32 x14;
};
struct Info {
    s8 p[4];
    s8 map;
    s8 dir;
};
struct Scene {
    s32 p0;
    s32 map;
};
struct O {
    u8 p0[0x10];
    s32 x10;
    s32 x14;
    u8 p18[0x1E0 - 0x18];
    s32 f1e0;
    u8 p1[0x204 - 0x1E4];
    Scene *s;
};
extern "C" {
extern Info *func_020f3610(Act *);
extern Info *func_020f3630(O *);
extern Act *func_02121370(s32, s32);
extern s32 func_020ab78c();
s32 func_02112a00(O *o) {
    s32 map;
    s32 dx, dy;
    Act *a = func_02121370(o->f1e0, 0x34);
    if (a->fa) {
        map = a->fc;
    } else {
        map = func_020f3610(a)->map;
    }
    if (o->s->map != map) {
        return 0;
    }
    dx = (o->x10 >> 8) - (func_02121370(o->f1e0, 0x34)->x10 >> 8);
    dy = (o->x14 >> 8) - (func_02121370(o->f1e0, 0x34)->x14 >> 8);
    if (dx <= 0x18 && dx >= -0x18 && dy <= 0xE && dy >= -0xE) {
        if (dx <= 0 && func_020f3630(o)->dir == 1) {
            return dy <= 0 ? 1 : 2;
        }
        if (dx >= 0 && func_020f3630(o)->dir == 3) {
            return dy <= 0 ? 2 : 1;
        }
        if (dy <= 0 && func_020f3630(o)->dir == 2) {
            return dx <= 0 ? 2 : 1;
        }
        if (dy >= 0 && func_020f3630(o)->dir == 0) {
            return dx <= 0 ? 1 : 2;
        }
    }
    return 0;
}
}
