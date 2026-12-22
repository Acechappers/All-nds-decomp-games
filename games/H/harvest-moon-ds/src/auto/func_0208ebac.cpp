#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4();
};

extern "C" {

void func_0208ebac(s8 *arg0) {
    ((VC0 *) ((s8 *) (arg0) + 0xC))->v4();
}
}
