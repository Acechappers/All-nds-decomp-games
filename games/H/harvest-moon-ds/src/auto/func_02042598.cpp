#include "m2c.h"
struct B {
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
struct W {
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
    virtual void v12();
};
extern "C" {
extern void func_0201738c(void *, void *);
extern void func_02035738(void *);
extern s32 func_02035958(void *, s32);
extern void func_0212d7e8(void *, s32, s32, void *, s32);
extern void func_020c9530(s32);
extern void func_020c92e4(s32);
extern void func_020227f4(void *);
extern u8 data_022c4ccc[];
struct E {
    s32 a;
    u8 b[0x18];
};
void func_02042598(u8 *o, void *arg) {
    if (o[0x5C34] != 0) {
        o[0x5C34] = 0;
        ((W *) o)->v12();
    }
    func_0201738c(o, arg);
    if (o[0x544C] != 0) {
        func_02035738(o);
        o[0x544C] = 0;
    }
    s32 any = 0;
    for (s32 i = 0; i < *(s32 *) (o + 0x5C5C) + 2; i++) {
        any = any | func_02035958(o, i) ? 1 : 0;
        if (i != 1 || *(s32 *) (o + 0x5C64) != 5) {
            func_0212d7e8(data_022c4ccc, 0, 0, ((E *) (o + 0x5450))[i].b, 1);
        }
    }
    if (any) {
        func_020c9530(0);
        func_020c92e4(0);
    }
    ((B *) (o + 0x5C78))->v2();
    func_020227f4(o + 0x5C7C);
    ((B *) (o + 0x5CB8))->v2();
    func_020227f4(o + 0x5CBC);
    ((B *) (o + 0x5CF8))->v2();
    func_020227f4(o + 0x5CFC);
}
}
