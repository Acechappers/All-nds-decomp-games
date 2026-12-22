#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};

extern "C" {

s32 func_020c28dc(s8 *arg0) {
    s32 temp_r4;

    temp_r4 = ((VC0 *) (M2C_FIELD(arg0, s8 ***, 4)))->v2();
    return temp_r4 + (((VC1 *) (arg0))->v2() * 4);
}
}
