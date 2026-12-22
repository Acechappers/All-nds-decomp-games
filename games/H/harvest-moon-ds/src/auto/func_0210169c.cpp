#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4(M2C_UNK);
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4(M2C_UNK);
};

extern "C" {

void func_0210169c(s8 *arg0, M2C_UNK arg1) {
    ((VC0 *) (arg0))->v4();
    ((VC1 *) ((s8 *) (arg0) + 0xAC))->v4(arg1);
    ((VC2 *) ((s8 *) (arg0) + 0x188))->v4(arg1);
}
}
