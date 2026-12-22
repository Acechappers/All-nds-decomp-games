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

M2C_UNK func_0201738c();                            /* extern */
M2C_UNK func_0202d7b4(s8 *, M2C_UNK);             /* extern */

void func_02007a14(s8 *arg0) {
    func_0201738c();
    ((VC0 *) ((s8 *) (arg0) + 0x23C0))->v2();
    if (M2C_FIELD(arg0, u8 *, 0x656C) == 0) {
        ((VC1 *) ((s8 *) (arg0) + 0x2404))->v2();
        ((VC2 *) ((s8 *) (arg0) + 0x2444))->v2();
    }
    func_0202d7b4(arg0 + 0x2A6C, 1);
}
}
