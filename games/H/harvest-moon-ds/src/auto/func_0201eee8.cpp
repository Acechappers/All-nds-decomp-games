#include "m2c.h"

struct Item_0201eee8;

class List_0201eee8 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual Item_0201eee8 *v7(u32 i);
};

class Obj_0201eee8 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
    List_0201eee8 *list;
};

extern "C" {

s32 func_020b28b4(Item_0201eee8 *it, s32 a1);

u32 func_0201eee8(Obj_0201eee8 *self, s32 a1, u32 i) {
    s32 ok = i < self->v2() ? 1 : 0;
    if (ok == 0) {
        return i;
    }
    for (; i < self->v2(); i++) {
        if (func_020b28b4(self->list->v7(i), a1) != 0) {
            return i;
        }
    }
    return self->v2();
}
}
