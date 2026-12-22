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

class VC3 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC4 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC5 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_0201738c(...);                            /* extern */
M2C_UNK func_0202d7b4(...);                /* extern */

void func_020198e8(s8 *arg0) {
    func_0201738c();
    func_0202d7b4(arg0 + 0x25AC, 0);
    ((VC0 *) ((s8 *) (arg0) + 0x23F0))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x243C))->v2();
    ((VC2 *) ((s8 *) (arg0) + 0x2488))->v2();
    ((VC3 *) ((s8 *) (arg0) + 0x24D4))->v2();
    ((VC4 *) ((s8 *) (arg0) + 0x2520))->v2();
    ((VC5 *) ((s8 *) (arg0) + 0x256C))->v2();
}
}
