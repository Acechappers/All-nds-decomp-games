#include "m2c.h"

class VC_02023370 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

extern "C" {

void func_02023370(s8 *self) {
    s8 *p                    = self + 0x2B4;
    *(s32 *) (self + 0x16B8) = ((*(u32 *) (self + 0x16AC) / 3) * 16 + 3) << 11;
    *(s32 *) (self + 0x16BC) = ((*(u32 *) (self + 0x16AC) % 3) * 2 + 2) << 11;
    ((VC_02023370 *) (p + 0x1400))->v2();
}
}
