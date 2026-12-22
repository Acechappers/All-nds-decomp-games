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
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};

extern "C" {

s32 func_020b6b0c(s8 *arg0) {
    if (((VC0 *) (arg0))->v2() != 0) {
        return 0;
    }
    return ((VC1 *) ((s8 *) (arg0) + 0xC))->v6() - 1;
}
}
