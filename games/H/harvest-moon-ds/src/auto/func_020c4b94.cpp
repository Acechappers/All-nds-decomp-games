#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};

extern "C" {

s8 *func_020c4b94(s8 *arg0, s8 **arg1) {
    M2C_FIELD(arg0, s32 *, 4) = ((VC0 *) (arg1))->v2();
    return arg0;
}
}
