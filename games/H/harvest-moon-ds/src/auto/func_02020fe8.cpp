#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual s16 *v2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};
extern "C" {
extern s32 data_0217c628, data_0217c638, data_0217c7f8, data_0217c81c, data_0217c8c8;
extern void func_02006974(void *, s32, s32);
extern void func_020069d8(void *);
extern void func_02021280(void *, s32, void *);
}
struct L {
    void *vt;
    s32 a, b;
    s32 pad[8];
    inline L() :
        vt(&data_0217c638),
        a(-1),
        b(3) {}
};
struct Base {
    void *vt;
    s32 a, b;
    inline Base() :
        vt(&data_0217c628),
        a(-1),
        b(-1) {}
};
struct B1 {
    void *vt;
    s32 a, b;
    inline B1() {
        func_02006974(this, 0x20, 0x18);
        vt = &data_0217c8c8;
    }
};
struct B2 {
    void *vt;
    inline B2() {
        func_020069d8(this);
    }
};
struct M : B1, B2 {
    inline M() {
        B1::vt = &data_0217c7f8;
        B2::vt = &data_0217c81c;
    }
};
struct S {
    Base base;
    M m;
    u8 pad[0x1D94 - 0x1C];
    u8 f1d94;
};
extern "C" void *func_02020fe8(S *s) {
    s32 n;
    s16 *p;
    s->base.vt = &data_0217c628;
    s->base.a  = -1;
    s->base.b  = -1;
    B1 *b1     = (B1 *) ((s8 *) s + 0xC);
    func_02006974(b1, 0x20, 0x18);
    b1->vt = &data_0217c8c8;
    func_020069d8((s8 *) s + 0x18);
    b1->vt                       = &data_0217c7f8;
    *(void **) ((s8 *) s + 0x18) = &data_0217c81c;
    s->f1d94                     = 0;
    n                            = ((V *) ((s8 *) s + 0x18))->v6();
    p                            = ((V *) ((s8 *) s + 0x18))->v2();
    while (n != 0) {
        *p++ = 0;
        n--;
    }
    L l;
    func_02021280(s, 0, &l);
    return s;
}
