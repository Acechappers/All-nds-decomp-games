#include "m2c.h"

struct Item_0201ed60 {
    u8 pad[3];
    s8 val;
};

class List_0201ed60 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual Item_0201ed60 *v7(u32 i);
};

class Obj_0201ed60 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
    List_0201ed60 *list;
};

extern "C" {

s32 func_020b289c(Item_0201ed60 *it);
s32 func_020b28b4(Item_0201ed60 *it, s32 a1);

s32 func_0201ed60(Obj_0201ed60 *self, s32 a1, s32 n) {
    u32 i;
    Item_0201ed60 *it;
    for (i = 0; i < self->v2(); i++) {
        it = self->list->v7(i);
        if (func_020b289c(it) != 0) {
            n -= 99;
        } else if (func_020b28b4(it, a1) != 0) {
            n -= 99 - it->val;
        }
        if (n <= 0) {
            return 1;
        }
    }
    return 0;
}
}
