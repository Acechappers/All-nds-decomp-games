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
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual s32 v15();
};

extern "C" {

extern s32 data_021c8c5c;

s16 func_020a92a0(s8 *arg0) {
    if (((VC0 *) (arg0))->v15() == 0) {
        return -1;
    }
    return M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c8c5c), s16 *, 0x5EC2);
}
}
