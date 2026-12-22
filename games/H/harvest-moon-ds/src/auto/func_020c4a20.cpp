#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3(s32);
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};

extern "C" {

s8 **func_020c4a20(s8 **arg0, s32 arg1) {
    ((VC0 *) (arg0))->v3((arg1 * 0x41EB00) + ((VC1 *) (arg0))->v2());
    return arg0;
}
}
