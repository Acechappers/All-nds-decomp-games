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
    virtual void d52();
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
    u8 pad[0x20];
};
struct Rec {
    u8 pad[0x5EAC];
    u32 w;
};
extern "C" {
extern void func_020a88b8(Holder *, s32);
extern void func_020a89c4(Holder *);
extern s32 func_020d34e8(void *, void *);
extern void func_020f3cfc(void *, s32);
extern void func_020f41b0(void *);
extern s32 func_020ba360();
extern void func_020f3a94(void *, s32);
extern void func_02121370(void *, s32);
extern s8 *func_020f3610();
extern void func_020f39e4(void *, s32);
extern u8 *data_021c8c5c;
typedef struct {
    u32 a : 3;
    u32 b : 5;
    u32 c : 24;
} W;
void func_020db46c(S *self, void *arg1) {
    Holder h;
    s32 r, t, id;
    func_020a88b8(&h, self->id);
    r = ((Obj *) h.ob)->v65();
    func_020a89c4(&h);
    if (r != 0) {
        return;
    }
    if (func_020d34e8(self, arg1) == 0) {
        return;
    }
    func_020f3cfc(self, 0);
    func_020f41b0(self);
    t  = func_020ba360();
    id = self->id;
    if (id != t) {
        return;
    }
    func_020f3a94(self, ((W *) (data_021c8c5c + (id - 0x37) * 0x18 + 0x5EAC))->b > 6 ? 4 : 0);
    func_02121370(arg1, 0);
    func_020f39e4(self, func_020f3610()[5]);
}
}
