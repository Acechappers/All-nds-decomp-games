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

extern "C" {

s32 func_02016690(s8 *arg0) {
    return ((VC0 *) ((s8 *) (arg0) + 0xC))->v6() * 2;
}
}
