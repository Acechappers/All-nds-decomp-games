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

extern "C" {

M2C_UNK func_0202d7b4(...);                /* extern */
M2C_UNK func_0205f11c(...);                      /* extern */
M2C_UNK func_02065970(...);                            /* extern */

void func_02060b9c(s8 *arg0) {
    func_02065970();
    func_0202d7b4(arg0 + 0x23BC, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x30B8))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x30E8))->v2();
    ((VC2 *) ((s8 *) (arg0) + 0x3124))->v2();
    ((VC3 *) ((s8 *) (arg0) + 0x3154))->v2();
    ((VC4 *) ((s8 *) (arg0) + 0x337C))->v2();
    func_0205f11c(arg0);
}
}
