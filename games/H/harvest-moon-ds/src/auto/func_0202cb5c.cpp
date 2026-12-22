#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v4();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v4();
};

class VC3 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};

extern "C" {

M2C_UNK func_02140988(s32, s32);                    /* extern */

void func_0202cb5c(s8 **arg0, M2C_UNK (*arg1)(s32, M2C_UNK, s32), M2C_UNK arg2) {
    s32 temp_r7;
    s32 temp_r7_2;

    temp_r7 = ((VC0 *) (arg0))->v4();
    func_02140988(temp_r7, ((VC1 *) (arg0))->v6());
    temp_r7_2 = ((VC2 *) (arg0))->v4();
    arg1(temp_r7_2, arg2, ((VC3 *) (arg0))->v6());
}
}
