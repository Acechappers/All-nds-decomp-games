#include "m2c.h"
class T {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct G {
    u8 p0[0x23C];
    u8 big[0x8C00];
};
struct S {
    u8 p[0x10];
    s32 money;
};
struct O {
    u8 p0[0x1D];
    u8 b1d;
    u8 p1[0x1E0 - 0x1E];
    s32 a;
    u8 p2[8];
    s32 b;
};
extern "C" {
extern u8 *data_021c8c5c;
extern s32 func_020c5794(s32);
extern void func_020c57c4(s32);
extern void func_020c27a8(void);
extern void func_0212a5b8(s32);
extern void func_020f1370(s32);
extern void func_020d2bf8(s32, s32);
extern u32 data_02192db8;
void func_02117240(O *o) {
    o->b1d = 0;
    S *s   = (S *) (data_021c8c5c + 0x8C00 + 0x23C);
    if (*(s32 *) (data_021c8c5c + 0x8E3C) == 8 && s->money >= 0x45800) {
        s->money                          = -1;
        *(s32 *) (data_021c8c5c + 0x8E50) = -1;
        *(u16 *) (data_021c8c5c + 0x8E42) = 2;
    }
    if (func_020c5794(0x796) == 0) {
        func_020c57c4(0x796);
        func_020c27a8();
    }
    func_0212a5b8(1);
    func_020f1370(0xA);
    func_020d2bf8(o->b, o->a);
    void *vt = &data_02192db8;
    s8 h     = ((T *) &vt)->v2() / 1500 % 24;
    s8 i, n;
    n = h < 6 ? 6 - h : 0x18 - (h - 6);
    for (i = 0; i < n; i++) {
        func_0212a5b8(2);
        func_020f1370(0xB);
    }
}
}
