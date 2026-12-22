#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

void func_020213f8(s8 *arg0) {
    ((VC0 *) ((s8 *) (arg0) + 0x61C))->v2();
}
}
