#include "m2c.h"
class Obj {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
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
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void v52(s32);
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual s32 v65();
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
    u8 p76[6];
    s16 h7c;
    u8 p7e[6];
    s16 h84;
    s16 h86;
    s8 b88;
};
extern "C" {
extern void func_020a88b8(Holder *, s32);
extern void func_020a89c4(Holder *);
extern s32 func_020c9f74(s32);
void func_020d6cd0(S *self, s16 a, s16 b) {
    Holder h;
    s32 r;
    func_020a88b8(&h, self->id);
    if (((Obj *) h.ob)->v65() != 0) {
        func_020a89c4(&h);
        return;
    }
    ((Obj *) h.ob)->v52(2);
    self->b75 = 0;
    if (((Obj *) h.ob)->v9() > 0x320) {
        r = 0x5DC;
    } else if (((Obj *) h.ob)->v9() > 0x258) {
        r = 0x4B0;
    } else if (((Obj *) h.ob)->v9() > 0x190) {
        r = 0x384;
    } else if (((Obj *) h.ob)->v9() > 0xC8) {
        r = 0x258;
    } else {
        r = 0x12C;
    }
    s32 t     = func_020c9f74(0x12C);
    self->h7c = t + r;
    self->h84 = a;
    self->h86 = b;
    self->b88 = 1;
    func_020a89c4(&h);
}
}
