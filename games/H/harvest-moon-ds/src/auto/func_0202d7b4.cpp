#include "m2c.h"

class VC_0202d7b4 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};

struct Ent_0202d7b4 {
    VC_0202d7b4 *obj;
    s32 unk4;
};

extern "C" {

void func_0202d7b4(s8 *self, s32 a1) {
    Ent_0202d7b4 *e = (Ent_0202d7b4 *) (self + 0xB8);
    s32 i;
    if (a1 == 0) {
        return;
    }
    for (i = 0; i < *(u16 *) (self + 0x5B8); i++) {
        VC_0202d7b4 *o = e->obj;
        e++;
        o->v2();
    }
    if (*(u16 *) (self + 0x1C) != 0) {
        ((VC_0202d7b4 *) (self + 0x2C))->v2();
    }
    if (*(u16 *) (self + 0x1C) < *(u16 *) (self + 0x1E)) {
        ((VC_0202d7b4 *) (self + 0x70))->v2();
    }
}
}
