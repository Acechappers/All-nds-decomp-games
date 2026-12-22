#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4(M2C_UNK);
};

extern "C" {

void func_020fc880(s32 arg0, M2C_UNK arg1) {
    u16 var_r4;
    s8 **temp_r0;

    var_r4 = 1;
    do {
        temp_r0 = *(signed char ***) (arg0 + (var_r4 * 4));
        ((VC0 *) (temp_r0))->v4(arg1);
        var_r4 += 1;
    } while ((u32) var_r4 < 0x34U);
}
}
