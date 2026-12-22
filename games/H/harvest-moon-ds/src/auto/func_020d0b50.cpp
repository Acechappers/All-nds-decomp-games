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
    virtual M2C_UNK v8(M2C_UNK, M2C_UNK, M2C_UNK);
};

extern "C" {

s8 **func_020d34d8(M2C_UNK, s32);                 /* extern */

void func_020d0b50(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;
    s8 **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = func_020d34d8(arg0, var_r4);
        ((VC0 *) (temp_r0))->v8(arg1, arg2, arg3);
        var_r4 += 1;
    } while (var_r4 < 0x1C);
}
}
