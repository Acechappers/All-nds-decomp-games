#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2(s8 *);
};

extern "C" {
void func_020a2350(s8 *arg0) {
    ((VC0 *) (arg0 + 4))->v2(arg0);
}
}
