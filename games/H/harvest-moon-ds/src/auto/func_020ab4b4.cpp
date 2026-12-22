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
s32 func_020ab6c0(void);
void func_020aae1c(void);
void func_020ab1d4(s32, s32);
void func_020ab4b4() {
    Clock c;
    c.vt  = data_02192db8;
    s32 f = func_020ab6c0() != -1 ? 1 : 0;
    u32 a = (((C *) &c)->v2() / 36000) % 30;
    u32 b = (((C *) &c)->v2() / 1080000) % 4;
    if ((u8) (b * 30 + a) == 0) {
        func_020aae1c();
        if (f) {
            func_020ab1d4(0x88, 1);
        }
    }
    if (f) {
        func_020ab1d4(0x89, 1);
    }
}
}
