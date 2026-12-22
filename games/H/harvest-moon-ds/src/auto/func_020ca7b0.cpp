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
    virtual M2C_UNK v8(s32);
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6(s32);
};

extern "C" {

void func_020ca7b0(s8 *arg0, s32 arg1) {
    ((VC0 *) ((s8 *) (arg0) + 4))->v8(((VC1 *) (arg0))->v6(arg1));
}
}
