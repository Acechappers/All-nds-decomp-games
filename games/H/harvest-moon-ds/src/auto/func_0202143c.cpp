#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(M2C_UNK);
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4();
};

extern "C" {

M2C_UNK func_0202cb5c(s8 *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_02140988(s32, s32);                    /* extern */
extern M2C_UNK func_0213ed1c;
extern M2C_UNK func_0213ed7c;

void func_0202143c(s8 *arg0) {
    M2C_UNK *var_r1;
    s32 temp_r4;

    temp_r4 = ((VC0 *) ((s8 *) (arg0) + 0x18))->v6() * 2;
    func_02140988(((VC1 *) ((s8 *) (arg0) + 0x18))->v7(0), temp_r4);
    if (M2C_FIELD(arg0, u8 *, 0x1D94) != 0) {
        var_r1 = &func_0213ed1c;
    } else {
        var_r1 = &func_0213ed7c;
    }
    func_0202cb5c(arg0 + 0xC, var_r1, 0);
    ((VC2 *) ((s8 *) (arg0) + 0x61C))->v4();
}
}
