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
    virtual s32 v10();
};

extern "C" {

s8 **func_020ebb4c(M2C_UNK, s32);                 /* extern */

s32 func_020eba28(M2C_UNK arg0, s32 *arg1) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (((VC0 *) (func_020ebb4c(arg0, var_r4)))->v10() == 2) {
        *arg1 = var_r4 + 0xB3;
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 0x10) {
        *arg1 = -1;
        return 0;
    }
    goto loop_1;
}
}
