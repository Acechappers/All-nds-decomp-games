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
    virtual s32 *v8(s32);
};
extern "C" {
s32 func_020ca728(s8 *arg0, s32 arg1) {
    return *((VC0 *) (arg0 + 4))->v8((arg1 + 1) * 4);
}
}
