#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual s32 v5();
};

extern "C" {

extern s32 data_021c8c5c;

s32 func_020a8abc(s8 *arg0) {
    s32 var_r0;

    if ((u32) ((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c8c5c), s32 *, 0x5EAC) << 0x18) >>
               0x1B) >= 0xEU) {
        if (((VC0 *) (arg0))->v5() != 0) {
            var_r0 = 3;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 2;
}
}
