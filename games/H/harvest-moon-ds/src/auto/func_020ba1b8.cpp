#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
};
struct G {
    u8 pad[0x10];
    u32 money;
};
extern "C" {
extern s8 data_02192db8[];
extern G *data_021c8c5c;
void func_020a3434(u32, s32);
void func_020a346c(u32, s32);
s32 func_021483ec(s32);
void func_020c57c4(s32);
s32 func_020ba1b8(s32 n) {
    Clock c;
    c.vt  = data_02192db8;
    u32 a = (((C *) &c)->v2() / 36000) % 30;
    if (n >= 0) {
        func_020a3434(a, n);
    } else {
        func_020a346c(a, func_021483ec(n));
    }
    G *g  = data_021c8c5c;
    s32 v = g->money + n;
    if (v < 0) {
        v = 0;
    }
    g->money = v;
    if (g->money >= 0x3B9ACA00) {
        g->money = 0x3B9ACA00;
        func_020c57c4(0x792);
    }
    return g->money;
}
}
