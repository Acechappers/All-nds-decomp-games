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
    virtual s8 **v7(M2C_UNK);
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual M2C_UNK v6(M2C_UNK);
};

extern "C" {

M2C_UNK func_020022c0(s8 *, s32, s8 *, M2C_UNK); /* extern */

void func_0200219c(s8 *arg0, M2C_UNK arg1) {
    s32 temp_r1;
    s8 **temp_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != 0) {
        func_020022c0(arg0, temp_r1, arg0 + 0x10, 0);
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return;
    }
    temp_r0 = ((VC0 *) ((s8 *) (arg0) + 0x2C))->v7(0);
    ((VC1 *) (temp_r0))->v6(arg1);
}
}
