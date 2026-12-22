#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
s32 func_020213f8(...);
void func_020c62fc(...);
s32 func_020c7660(...);
void func_020ca11c(...);
extern s8 data_02192db8[];
s32 func_02051a7c(s8 *arg0) {
    s8 *sp0;
    s32 t;
    u32 v;
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (*(u8 *) (arg0 + 0x1E34) == 0) {
        ((VC0 *) (arg0 + 0x1DB8))->v3();
        if (*(s32 *) (arg0 + 0x1DF4) == 1) {
            func_020ca11c(0x6D, 2);
            *(s8 *) (arg0 + 0x1DA8) = 1;
            func_020c62fc(7, 1, 0);
            return 1;
        }
        t = *(s32 *) (arg0 + 4);
        if (t != 0x33 && t != 0x38 && t != 0x3B) {
            sp0 = data_02192db8;
            v   = ((VC1 *) &sp0)->v2();
            if ((s32) ((v / 1500) % 24) < 6) {
                *(s16 *) (arg0 + 0x1DA6) = 0x33;
                *(s8 *) (arg0 + 0x1DA8)  = 1;
                func_020c62fc(7, 1, 0);
            }
        }
    }
    return func_020213f8(arg0 + 0xC);
}
}
