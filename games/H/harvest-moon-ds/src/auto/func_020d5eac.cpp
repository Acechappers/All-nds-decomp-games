#include "m2c.h"
class Obj {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
    virtual void v10(s32);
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
    virtual void v28(s32);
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
    virtual void v41(s32);
};
struct Holder {
    s32 x;
    u8 ob[8];
};
extern "C" char data_0217c7e8[];
struct Msg {
    void *vt;
    s32 type;
    u8 pad[0x20];
    Msg(s32 t) {
        vt   = data_0217c7e8;
        type = t;
    }
};
extern "C" {
extern void func_02002228(void *, Msg *);
extern void func_020a88b8(Holder *, s32);
extern void func_020a89c4(Holder *);
extern s32 func_020c9fec(s32);
void func_020d5eac(s32 *arg0, s8 *arg1) {
    Holder h;

    func_020a88b8(&h, arg0[1]);
    ((Obj *) h.ob)->v41(1);
    ((Obj *) h.ob)->v10(((Obj *) h.ob)->v9() + 1);
    ((Obj *) h.ob)->v9();
    Msg m(0x11);
    func_02002228(arg1 + 0x367C, &m);
    if (func_020c9fec(0x1E) != 0 && ((Obj *) h.ob)->v4() == 1) {
        ((Obj *) h.ob)->v28(0);
    }
    func_020a89c4(&h);
}
}
