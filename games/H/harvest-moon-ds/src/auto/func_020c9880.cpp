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
    u8 pad[8];
    u16 x8;
    u8 pad2[0xB];
    u8 on;
    u8 pad3[3];
    u8 b19;
    u16 h1a;
    u16 h1c;
};
extern "C" {
extern s8 data_02192db8[];
extern G data_021ce528;
extern u8 data_021ce560;
void func_020c9dbc(u32, u32);
void func_020c9364(s32, s32);
void func_020c93a0(s32, s32, s32);
void func_020c9880(s32 on) {
    data_021ce528.on = on;
    if (on) {
        Clock c;
        c.vt  = data_02192db8;
        u32 m = (((C *) &c)->v2() / 25) % 60;
        u32 h = (((C *) &c)->v2() / 1500) % 24;
        func_020c9dbc(h, m);
        func_020c9364(data_021ce528.h1c, 0);
        func_020c93a0(data_021ce528.b19, data_021ce528.h1a, 0);
    } else {
        data_021ce528.x8 = 0;
        data_021ce560    = 0;
    }
}
}
