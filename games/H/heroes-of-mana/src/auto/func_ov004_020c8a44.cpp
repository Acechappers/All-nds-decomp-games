#include "m2c.h"
extern "C" s32 func_ov004_020b9160(s32, s32);
struct P {
    s32 a, b;
    s32 roll() const {
        return func_ov004_020b9160(a, b);
    }
};
struct T {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *f6();
    u8 unk_04[0x10];
    void *f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    void update();
};
extern "C" {
void func_ov004_020c2000(void *, s32, s32, s32);
s32 func_ov004_020c8b64(void *);
P func_ov004_020c8b80(void *);
void func_ov004_020c8a44(T *t) {
    if (++t->f24 < t->f20) {
        return;
    }
    if (t->f18 <= 0) {
        return;
    }
    void *o = t->f6();
    func_ov004_020c2000(o, func_ov004_020c8b64(t->f14), 1, t->f1c);
    t->f1c++;
    t->f20 = func_ov004_020c8b80(t->f14).roll();
    t->f24 = -1;
}
}
