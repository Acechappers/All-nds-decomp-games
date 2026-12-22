#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 v8();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s8 **v8(M2C_UNK);
};

extern "C" {

s32 func_02121150(s8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        return (long) (arg0 + 0xC8C);
    }
    return ((VC0 *) (((VC1 *) ((s8 *) (arg0) + 0x36A8))->v8(0)))->v8();
}
}
