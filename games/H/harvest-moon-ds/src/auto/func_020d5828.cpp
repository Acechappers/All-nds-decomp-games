#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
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
    virtual void v29(s32);
    virtual void d30();
    virtual void d31();
    virtual u32 v32();
    virtual void v33(u16);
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
struct M {
    void *p;
    s32 k;
    s32 pad[8];
};
struct T {
    void *vp;
};
struct S {
    s32 x0;
    s32 id;
    u8 f8;
    u8 f9;
    u8 fa;
    u8 fb;
    s32 fc;
    s32 f10;
    s32 f14;
};
extern "C" {
extern void func_020a88b8(Holder *, s32);
extern void func_020a89c4(Holder *);
extern s8 *func_020f3610(S *);
extern s32 func_020c5d38();
extern s32 func_020bdc2c(s32, s32);
extern s32 func_020c9fec(s32);
extern void func_02002228(s8 *, M *);
extern u8 data_0217c7e8[];
extern u8 data_02192db8[];

void func_020d5828(S *self, s8 *arg1) {
    Holder h2;
    Holder h1;
    M m1;
    M m2;
    T t;
    s32 r;
    s32 c;
    s32 hr;
    s8 mn;
    func_020a88b8(&h1, self->id);
    r = ((V *) h1.ob)->v65();
    func_020a89c4(&h1);
    if (r != 0) {
        return;
    }
    if (self->fa != 0) {
        c = self->fc;
    } else {
        c = func_020f3610(self)[4];
    }
    if (c != 1) {
        return;
    }
    func_020a88b8(&h2, self->id);
    ((V *) h2.ob)->v33(((V *) h2.ob)->v32());
    hr   = ((V *) h2.ob)->v32() / 1500;
    t.vp = data_02192db8;
    mn   = (((V *) &t)->v2() / 1500) % 24;
    do {
        hr++;
        if (hr % 3 == 0 && func_020c5d38() != 0) {
            ((V *) h2.ob)->v10(((V *) h2.ob)->v9() - 1);
            ((V *) h2.ob)->v9();
            m1.p = data_0217c7e8;
            m1.k = 0x11;
            func_02002228(arg1 + 0x367C, &m1);
            if (((V *) h2.ob)->v4() == 0) {
                ((V *) h2.ob)->v28(1);
            }
        }
        if (hr == 4 && func_020bdc2c(self->f10, self->f14) != 0) {
            ((V *) h2.ob)->v29(1);
        }
        if (hr == 5 && func_020c5d38() == 0) {
            ((V *) h2.ob)->v10(((V *) h2.ob)->v9() + 1);
            ((V *) h2.ob)->v9();
            m2.k = 0x11;
            m2.p = data_0217c7e8;
            func_02002228(arg1 + 0x367C, &m2);
            if (((V *) h2.ob)->v4() == 1 && func_020c9fec(0x1E) != 0) {
                ((V *) h2.ob)->v28(0);
            }
        }
        mn++;
        if (mn == 0x18) {
            mn = 0;
        }
    } while (mn != 6);
    func_020a89c4(&h2);
}
}
