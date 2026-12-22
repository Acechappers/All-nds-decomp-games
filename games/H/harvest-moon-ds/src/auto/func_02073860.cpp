#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

void func_02073860(s8 *arg0, s8 *arg1) {
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg0, u8 *, 0) << 0xB);
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg0, u8 *, 1) << 0xB);
    ((VC0 *) (arg1))->v2();
}
}
