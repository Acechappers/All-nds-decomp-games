#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual M2C_UNK v6();
};

extern "C" {

s8 *func_020d34d8(s8 *, s32);                   /* extern */

void func_020d2c44(s8 *arg0) {
    s32 var_r4;
    s8 *temp_r0;

    M2C_FIELD(arg0, s8 *, 8) = 1;
    var_r4                   = 0;
    do {
        temp_r0 = func_020d34d8(arg0, var_r4);
        if (M2C_FIELD(temp_r0, s32 *, 0x70) != 0) {
            ((VC0 *) (temp_r0))->v6();
        }
        var_r4 += 1;
    } while (var_r4 < 0x1C);
}
}
