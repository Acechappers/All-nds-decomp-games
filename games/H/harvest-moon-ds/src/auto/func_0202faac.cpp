#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
struct T {
    VC0 *p;
    s32 a;
    s32 b;
};
struct O {
    u8 pad0[4];
    s32 f4;
    u8 pad[0x2584 - 8];
    s32 n;
    T e[1];
};
extern "C" {
extern s32 func_0201737c();
extern void func_0202d5f0(void *, s32);
extern void func_020c62fc(s32, s32, s32);
extern s32 func_020c7660(s32);
extern void func_020ca11c(s32, s32);
s32 func_0202faac(s8 *self) {
    s32 i;
    O *o = (O *) self;
    if (func_0201737c() != 0) {
        return 1;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (*(u8 *) (self + 0x25DC) != 0) {
        func_0202d5f0(self + 0x3220, 1);
    }
    if (*(u8 *) (self + 0x25DC) != 0) {
        for (i = 0; i < o->n; i++) {
            o->e[i].p->v3();
            if (*(s32 *) ((s8 *) o->e[i].p + 0x3C) == 1) {
                if (*(s32 *) (self + 0x3218) == o->f4) {
                    *(s32 *) (self + 0x3218) = o->e[i].b;
                    func_020ca11c(0x6D, 2);
                    if (*(s32 *) (self + 0x3218) != o->f4) {
                        func_020c62fc(6, 1, 0);
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}
}
