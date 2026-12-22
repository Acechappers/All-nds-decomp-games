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
extern "C" {
extern s8 data_02192db8[];
extern u8 data_02155070[];
s32 func_020aae40(s32);
s32 func_020c5828(s32);
void func_020c5844(s32, u8);
void func_0204ec10() {
    if (func_020aae40(0xB3) == 0) {
        return;
    }
    Clock c;
    c.vt  = data_02192db8;
    s32 d = (((C *) &c)->v2() / 36000) % 7 + 6;
    s32 i = d % 7;
    s32 v = func_020c5828(i + 6) + 1;
    if (v >= data_02155070[i]) {
        v = 0;
    }
    func_020c5844(i + 6, v);
}
}
