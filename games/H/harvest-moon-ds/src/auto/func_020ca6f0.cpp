#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6(s32);
};

extern "C" {

s32 func_020ca6f0(s8 **arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = ((VC0 *) (arg0))->v6();
    return ((VC1 *) (arg0))->v6(arg1 + 1) - temp_r4;
}
}
