#include "m2c.h"
class VQ {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual u16 *v7(s32);
};
extern "C" {
extern s8 data_0217c8c8[], data_0217f8d4[], data_0217f8f8[];
void func_02006974(void *, s32, s32);
void func_0201ed4c(void *);
s32 func_0207bb34(s32);
s32 func_0207bb04(s32);
void func_0200e5a0(void *, void *, s32, s32);
void func_020052d0(void *);
void func_020052d4(void *);
}
struct A {
    s8 *vt;
    s32 pad[2];
    inline A() {
        func_02006974(this, 2, 2);
        vt = data_0217c8c8;
    }
    inline ~A() {
        func_020052d4(this);
    }
};
struct C {
    s8 *vt;
    s32 pad[2];
    inline C() {
        func_0201ed4c(this);
    }
    inline ~C() {
        func_020052d0(this);
    }
};
struct D : A {
    C c;
    inline D() {
        vt   = data_0217f8d4;
        c.vt = data_0217f8f8;
    }
};
struct T {
    s32 cur;
    u8 st;
};
static inline u16 MK(s32 c, s32 p) {
    return (c & 0x3ff) | ((u32) (p << 28) >> 16);
}
extern "C" void func_0207b4d8(s8 *self, s32 n) {
    s32 r8;
    s32 i;
    if (n == -1) {
        return;
    }
    r8 = 0;
    if (n == *(s32 *) (self + 0x42b0)) {
        r8 = (*(u8 *) (self + 0x42b4) >= 2) ? 2 : 1;
    } else {
        switch (n) {
            case 0:
                r8 = 3;
                break;
            case 1:
                r8 = 4;
                break;
            case 2:
                r8 = 5;
                break;
        }
    }
    D d;
    for (i = 0; i < 4; i++) {
        s32 v                 = *(s32 *) (self + 0x4344) + r8 * 4;
        u16 val               = MK(i + v, *(s32 *) (self + 0x4348));
        *((VQ *) &d.c)->v7(i) = val;
    }
    s32 h = func_0207bb34(n);
    s32 w = func_0207bb04(n);
    func_0200e5a0(self + 0x764c, &d, w >> 3, h >> 3);
}
