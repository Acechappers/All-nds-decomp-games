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
struct P {
    s16 a;
    s16 b;
};
struct R {
    u8 p0[4];
    s8 c4;
    s8 c5;
};
struct S {
    s32 x0;
    s32 id;
    u8 p8;
    u8 b9;
    u8 b8x;
    u8 b0a;
    u8 pb;
    s32 c;
};
struct S2 {
    s32 x0;
    s32 id;
    u8 b8;
    u8 b9;
    u8 b0a;
    u8 pb;
    s32 c;
    u8 p10[0x0d];
    s8 b1d;
};
extern "C" {
extern void func_020a88b8(Holder *, s32);
extern void func_020a89c4(Holder *);
extern P func_020da9fc(S2 *);
extern R *func_020f3610(S2 *);
extern void func_020f3930(S2 *, s32, s32);
extern void func_0212ef6c(s32, void *, s32);
extern void func_020f39e4(S2 *, s32);
extern void func_020f3a94(S2 *, s32);
extern void func_02004b0c(void *, s32);
extern void func_020d88d4(S2 *);
void func_020d8964(S2 *s, void *a, s32 n) {
    Holder h;
    s32 r, v, f;
    func_020a88b8(&h, s->id);
    r = ((Obj *) h.ob)->v65();
    func_020a89c4(&h);
    if (r != 0) {
        return;
    }
    P q = func_020da9fc(s);
    if (s->b0a != 0) {
        v = s->c;
    } else {
        v = func_020f3610(s)->c4;
    }
    if (*(s32 *) ((u8 *) a + 4) == v) {
        if (n != 0) {
            if (s->b9 == 0) {
                func_020f3930(s, q.a, n);
            } else {
                func_0212ef6c(q.a, (u8 *) s + 0x20, n);
            }
            s->b8 = 1;
        } else {
            if (s->b8 == 0) {
                func_020f3930(s, q.a, n);
            } else {
                func_0212ef6c(q.a, (u8 *) s + 0x20, n);
            }
            s->b9 = 1;
        }
        func_020f39e4(s, func_020f3610(s)->c5);
        s->b1d = q.b;
        func_020f3a94(s, 0);
    } else if (n != 0) {
        s->b8 = 0;
    } else {
        s->b9 = 0;
    }
    if (s->b8 != 0 || s->b9 != 0) {
        f = 1;
    } else {
        f = 0;
    }
    func_02004b0c((u8 *) s + 0x10, f);
    func_020d88d4(s);
}
}
