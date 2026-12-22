#include "engine.h"
#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3(s32);
};

extern "C" {

void func_020e9b2c(s32 arg0, s32 arg1) {
    u16 var_r4;
    s8 **temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x150) != 0) {
        return;
    }
    var_r4 = 0;
    do {
        temp_r0 = *(signed char ***) (arg0 + (var_r4 * 4));
        ((VC0 *) (temp_r0))->v3(arg1);
        var_r4 += 1;
    } while ((u32) var_r4 < 8U);
}
}
