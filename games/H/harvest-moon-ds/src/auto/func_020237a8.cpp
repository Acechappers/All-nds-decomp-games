#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

void func_020237a8(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x16B4) = (s32) (((((u32) M2C_FIELD(arg0, u32 *, 0x16A8) >> 1) * 0x10) + 3) << 0xB);
    M2C_FIELD(arg0, s32 *, 0x16B8) = (s32) ((((u32) (M2C_FIELD(arg0, u32 *, 0x16A8) << 0x1F) >> 0x1E) + 4) << 0xB);
    ((VC0 *) ((s8 *) (arg0) + 0x16B0))->v2();
}
}
