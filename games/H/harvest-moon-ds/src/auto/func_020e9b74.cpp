#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2(M2C_UNK);
};

extern "C" {

void func_020e9b74(s32 arg0, M2C_UNK arg1) {
    u16 var_r4;
    s8 **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = *(signed char ***) (arg0 + (var_r4 * 4));
        ((VC0 *) (temp_r0))->v2(arg1);
        var_r4 += 1;
    } while ((u32) var_r4 < 8U);
}
}
