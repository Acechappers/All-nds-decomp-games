#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3();
};

extern "C" {

void func_0202141c(s8 *arg0) {
    ((VC0 *) ((s8 *) (arg0) + 0x61C))->v3();
}
}
