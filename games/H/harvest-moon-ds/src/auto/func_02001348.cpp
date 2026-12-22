#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

void func_02001348(s8 *arg0) {
    ((VC0 *) (M2C_FIELD(arg0, s8 ***, 4)))->v2();
}
}
