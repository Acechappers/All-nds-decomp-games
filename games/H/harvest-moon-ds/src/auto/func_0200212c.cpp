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
    virtual M2C_UNK v4(M2C_UNK);
};

extern "C" {

void func_0200212c(s8 *arg0, M2C_UNK arg1) {
    s8 **temp_r0;

    temp_r0 = ((VC0 *) ((s8 *) (arg0) + 0x2C))->v7(0);
    ((VC1 *) (temp_r0))->v4(arg1);
    if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
        M2C_FIELD(arg0, u8 *, 0xD) = 0U;
    }
}
}
