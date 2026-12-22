#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
};

extern "C" {

s32 func_020cad8c(s8 **arg0, u32 arg1) {
    if (arg1 < (u32) (((VC0 *) (arg0))->v3() - 1)) {
        return 1;
    }
    return 0;
}
}
