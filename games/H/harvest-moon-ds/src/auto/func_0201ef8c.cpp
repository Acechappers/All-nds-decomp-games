#include "m2c.h"

struct Item_0201ef8c {
    u8 pad[3];
    s8 val;
};

class List_0201ef8c {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual Item_0201ef8c *v7(u32 i);
};

class Obj_0201ef8c {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
    List_0201ef8c *list;
};

extern "C" {

s32 func_020b289c(Item_0201ef8c *it);
s32 func_020b28b4(Item_0201ef8c *it, s32 a1);

s32 func_0201ef8c(Obj_0201ef8c *self, s32 a1, s32 n) {
    u32 i;
    Item_0201ef8c *it;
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
