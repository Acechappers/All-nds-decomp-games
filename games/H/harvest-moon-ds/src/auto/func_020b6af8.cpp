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
    virtual M2C_UNK v9();
};

extern "C" {

void func_020b6af8(s8 *arg0) {
    ((VC0 *) ((s8 *) (arg0) + 0xC))->v9();
}
}
