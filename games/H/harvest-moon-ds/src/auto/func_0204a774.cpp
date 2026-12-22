#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02051b9c();                            /* extern */

void func_0204a774(s8 *arg0) {
    func_02051b9c();
    ((VC0 *) ((s8 *) (arg0) + 0x1E44))->v2();
    ((VC1 *) (M2C_FIELD(arg0, s8 ***, 0x1F08)))->v2();
    ((VC2 *) ((s8 *) (arg0) + 0x1E80))->v2();
}
}
