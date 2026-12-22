#include "m2c.h"
class Obj {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
    virtual s32 v4();
    virtual s32 v5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual s32 v36();
};
struct Holder {
    s32 x;
    u8 ob[8];
};
struct S {
    s32 x0;
    s32 id;
    u8 pad[0x6C];
    s8 b74;
    s8 b75;
};
extern "C" {
extern void func_020a88b8(Holder *, s32);
extern void func_020a89c4(Holder *);
extern void func_020f3a94(void *, s32);
s32 func_020d5b08(S *self) {
    Holder h;
    func_020a88b8(&h, self->id);
    if (((Obj *) h.ob)->v3() != 0) {
        func_020a89c4(&h);
        return 0;
    }
    if (((Obj *) h.ob)->v4() != 0) {
        func_020a89c4(&h);
        return 0;
    }
    if (((Obj *) h.ob)->v5() != 0) {
        func_020a89c4(&h);
        return 0;
    }
    if (((Obj *) h.ob)->v36() != 0) {
        func_020a89c4(&h);
        return 0;
    }
    func_020f3a94(self, 0);
    self->b74 = 0;
    self->b75 = 0x78;
    func_020a89c4(&h);
    return 1;
}
}
