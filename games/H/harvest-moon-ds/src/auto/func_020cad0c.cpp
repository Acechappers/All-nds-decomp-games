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
    virtual s32 v9();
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

extern "C" {

s32 func_020cad0c(s8 *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if ((((VC0 *) ((s8 *) (arg0) + 4))->v9() == 0) && (((VC1 *) ((s8 *) (arg0) + 4))->v6() != 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
}
