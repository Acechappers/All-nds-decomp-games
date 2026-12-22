#include "m2c.h"
struct O {
    u8 p0[4];
    s32 id;
    u8 p1[2];
    u8 manual;
    u8 p2;
    s32 f, x, y;
    u8 p3[0x40 - 0x18];
    u8 sub[4];
};
struct I {
    u8 f : 1;
    u8 p : 7;
    u8 kind;
    u8 p2[8];
    s8 aux;
    s8 val;
};
struct G {
    u8 p[0x5A54];
    I items[1];
};
struct R {
    s16 x, y;
    s8 f;
};
extern "C" {
extern G *data_021c8c5c;
extern void func_020f3754(void *, s32);
extern R *func_020f3610(void *);
extern void func_020e3ac4(void *, s16, s8);
extern void func_020f368c(void *, s32);
extern void func_020f36c4(void *, s32);
extern void func_020f2e8c(void *);
extern void func_020f2f1c(void *, s16);
extern void func_020f2e80(void *);
void func_020e38b8(O *o, s32 unused, s8 *layer) {
    I *it = &data_021c8c5c->items[o->id - 0x53];
    if (!it->f) {
        return;
    }
    it->aux = 0;
    func_020f3754(o, unused);
    func_020e3ac4(o, o->manual ? o->f : func_020f3610(o)->f, *layer);
    func_020f368c(o, o->manual ? o->x >> 8 : func_020f3610(o)->x);
    func_020f36c4(o, o->manual ? o->y >> 8 : func_020f3610(o)->y);
    if (it->kind == 4) {
        func_020f2e8c(o->sub);
        if (it->val >= 9) {
            func_020f2f1c(o->sub, it->val / 10);
        } else {
            func_020f2f1c(o->sub, it->val);
        }
        func_020f2e80(o->sub);
    }
    *layer += 2;
}
}
