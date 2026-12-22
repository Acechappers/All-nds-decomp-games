#include "m2c.h"
class V {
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
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual s32 v34();
    virtual void v35(s32);
};
class W {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v5(s32, s32);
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
struct G {
    u8 pad[0xFE1];
    s8 d;
};
extern "C" {
extern void func_020a88b8(Holder *, s32);
extern void func_020a89c4(Holder *);
extern void func_020f39e4(s8 *, s32);
extern void func_020f3a94(s8 *, s32);
extern void func_020ca11c(s32, s32);
extern void func_020ab1d4(s32, s32);
extern s32 func_020ab0ac(s32);
extern s32 func_020aae40(s32);
extern void func_0212fe94(s8 *, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_02002228(s8 *, M *);
extern u8 data_0217c7e8[];
extern G *data_021c8c5c;

void func_020d8d60(s8 *self, s8 *arg1) {
    Holder h;
    M m;
    s32 a, b, t;
    func_020f39e4(self, (data_021c8c5c->d + 2) & 3);
    func_020f3a94(self, 0);
    self[0x75] = 0x3C;
    self[0x74] = 0;
    func_020a88b8(&h, *(s32 *) (self + 4));
    if (((V *) h.ob)->v34() == 0) {
        if (((V *) h.ob)->v4() == 0) {
            ((W *) self)->v5(1, 0x3C);
        } else if (((V *) h.ob)->v4() == 1) {
            ((W *) self)->v5(6, 0x3C);
        } else if (((V *) h.ob)->v4() == 2) {
            ((W *) self)->v5(7, 0x3C);
        }
        ((V *) h.ob)->v35(1);
        ((V *) h.ob)->v10(((V *) h.ob)->v9() + 1);
        ((V *) h.ob)->v9();
        m.p = data_0217c7e8;
        m.k = 0x11;
        func_02002228(arg1 + 0x367C, &m);
        func_020ab1d4(0xB4, 1);
        a = func_020ab0ac(0xB4);
        t = a + func_020ab0ac(0xB6);
        if (t >= 0x32 && func_020aae40(0x6D) == 0) {
            func_0212fe94(arg1 + 8, 0x6D, 0, 0, 0, 0, 0, 0, 0);
            func_020a89c4(&h);
            return;
        }
        if (t >= 0x15E && func_020aae40(0x6E) == 0) {
            func_0212fe94(arg1 + 8, 0x6E, 0, 0, 0, 0, 0, 0, 0);
            func_020a89c4(&h);
            return;
        }
        if (t >= 0x384 && func_020aae40(0x6F) == 0) {
            func_0212fe94(arg1 + 8, 0x6F, 0, 0, 0, 0, 0, 0, 0);
            func_020a89c4(&h);
            return;
        }
    } else if (((V *) h.ob)->v4() == 2) {
        ((W *) self)->v5(7, 0x3C);
    }
    func_0212fe94(arg1 + 8, 0x1AA, 0, 0, 0, 0, 0, 0, 0);
    func_020ca11c(0xAE, 2);
    func_020a89c4(&h);
}
}
