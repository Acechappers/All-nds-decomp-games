#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Ob {
    s32 x0;
    s32 id;
};
struct Ent {
    s32 f0;
    s32 f4;
    u8 p8[4];
    s8 b0c;
    u8 p0d[3];
    u8 o10[0x1C];
    u16 h2c;
    s16 h2e;
};
struct Self {
    Ob *a;
    Ob *b;
    Ent e[0x20];
};
extern "C" {
extern char data_02192db8[];
extern void func_0212f09c(s32, void *, s32);
extern s32 func_0214cdb4(s32);
void func_020caf70(Self *self, s16 id, u32 k, s32 a3, s32 a4) {
    s32 p;
    s32 q;
    Ob *ob;
    s32 i;
    Ent *e;
    void *o;
    if (k >= 0x18) {
        return;
    }
    p  = 0;
    q  = 0;
    ob = self->b;
    if (self->a->id == id) {
        p = 1;
    }
    if (ob != 0 && ob->id == id) {
        q = 1;
    }
    if (p == 0 && q == 0) {
        return;
    }
    o = data_02192db8;
    if (((((V *) &o)->v2() / 1080000) & 3) == 3 && (s32) k >= 4 && (s32) k < 0xE) {
        k += 0xA;
    }
    e = self->e;
    for (i = 0; i < 0x20; i++, e++) {
        if (e->h2c == 0x19) {
            e->h2c = k;
            e->h2e = id;
            if (p != 0) {
                func_0212f09c(k, e->o10, 1);
            }
            if (q != 0) {
                func_0212f09c(k, e->o10, 0);
            }
            e->b0c = 3;
            e->f0  = func_0214cdb4(a3);
            e->f4  = func_0214cdb4(a4);
            return;
        }
    }
}
}
