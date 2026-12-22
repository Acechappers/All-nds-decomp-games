#include "m2c.h"
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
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
class Self {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v6();
};
typedef struct {
    s16 a;
    s16 b;
} P;
struct H {
    s32 a;
    s32 obj[2];
};
extern "C" {
void func_020a88b8(void *, s32);
void func_020a89c4(void *);
P func_020d6e54(s8 *);
s8 *func_020f3610(s8 *);
void func_020f3930(s8 *, s32, s32);
void func_0212ef6c(s32, s8 *, s32);
void func_020f39e4(s8 *, s32);
void func_020f3a94(s8 *, s32);
void func_02004b0c(s8 *, s32);
}
static inline s32 st(s8 *a) {
    return *(u8 *) (a + 0xA) != 0 ? *(s32 *) (a + 0xC) : *(s8 *) (func_020f3610(a) + 4);
}
static inline s32 check(s8 *self) {
    H h;
    func_020a88b8(&h, *(s32 *) (self + 4));
    s32 r = ((VB *) h.obj)->v65();
    func_020a89c4(&h);
    return r;
}
extern "C" {
void func_020d50b0(s8 *self, s8 *b, s32 flag) {
    if (check(self) != 0) {
        return;
    }
    P p = func_020d6e54(self);
    if (*(s32 *) (b + 4) == st(self)) {
        if (flag) {
            if (*(u8 *) (self + 9) == 0) {
                func_020f3930(self, p.a, flag);
            } else {
                func_0212ef6c(p.a, self + 0x20, flag);
            }
            *(u8 *) (self + 8) = 1;
        } else {
            if (*(u8 *) (self + 8) == 0) {
                func_020f3930(self, p.a, flag);
            } else {
                func_0212ef6c(p.a, self + 0x20, flag);
            }
            *(u8 *) (self + 9) = 1;
        }
        func_020f39e4(self, *(s8 *) (func_020f3610(self) + 5));
        *(s8 *) (self + 0x1D) = p.b;
        func_020f3a94(self, 0);
    } else {
        if (flag) {
            *(u8 *) (self + 8) = 0;
        } else {
            *(u8 *) (self + 9) = 0;
        }
    }
    func_02004b0c(self + 0x10, *(u8 *) (self + 8) || *(u8 *) (self + 9));
    ((Self *) self)->v6();
    self[0x74]             = 0;
    self[0x75]             = 0;
    self[0x76]             = 0;
    self[0x77]             = 0;
    self[0x78]             = 0;
    self[0x79]             = 0;
    self[0x7B]             = 0;
    *(s16 *) (self + 0x7C) = 0;
    *(s16 *) (self + 0x7E) = 0;
    self[0x80]             = 0;
    self[0x81]             = 0;
    {
        H h;
        func_020a88b8(&h, *(s32 *) (self + 4));
        ((VB *) h.obj)->v52(((VB *) h.obj)->v5() ? 4 : 0);
        func_020a89c4(&h);
    }
}
}
