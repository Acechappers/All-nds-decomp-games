#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual M2C_UNK v5();
};

extern "C" {

s32 func_02133e90(s8 *);                          /* extern */

s32 func_0212ff60(s8 *arg0) {
    s32 temp_r2;

    ((VC0 *) (arg0))->v5();
    if (M2C_FIELD(arg0, s32 *, 0x358) != -1) {
        temp_r2                       = M2C_FIELD(arg0, s32 *, 0x354);
        M2C_FIELD(arg0, s32 *, 0x354) = (s32) (temp_r2 + 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x358) <= temp_r2) {
            M2C_FIELD(arg0, s32 *, 0x358) = -1;
            M2C_FIELD(arg0, s32 *, 0x354) = 0;
        }
        return 1;
    }
    if (func_02133e90(arg0) == 1) {
        return 1;
    }
    return 0;
}
}
