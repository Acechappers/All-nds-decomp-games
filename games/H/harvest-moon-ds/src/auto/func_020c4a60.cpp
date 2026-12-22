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

s32 func_020c4a60(s8 **arg0, s8 **arg1) {
    s32 temp_r4;

    temp_r4 = ((VC0 *) (arg0))->v2();
    if (temp_r4 == ((VC1 *) (arg1))->v2()) {
        return 1;
    }
    return 0;
}
}
