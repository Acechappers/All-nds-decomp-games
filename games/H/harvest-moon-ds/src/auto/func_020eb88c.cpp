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
    virtual void d10();
    virtual void d11();
    virtual M2C_UNK v12();
};

extern "C" {

s8 **func_020ebb4c(M2C_UNK, s32);                 /* extern */

void func_020eb88c(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        ((VC0 *) (func_020ebb4c(arg0, var_r4)))->v12();
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
}
