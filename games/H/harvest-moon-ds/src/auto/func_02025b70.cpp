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

M2C_UNK func_0201738c();                            /* extern */
s32 func_02021588(s8 *);                          /* extern */
s32 func_020c5794(s32);                             /* extern */
M2C_UNK func_0212d7e8(M2C_UNK *, M2C_UNK, M2C_UNK, s8 *, s32); /* extern */
extern M2C_UNK data_022c4ccc;

void func_02025b70(s8 *arg0) {
    func_0201738c();
    if (func_020c5794(0x76A) == 0) {
        ((VC0 *) ((s8 *) (arg0) + 0x23C0))->v2();
        ((VC1 *) ((s8 *) (arg0) + 0x2400))->v2();
        ((VC2 *) ((s8 *) (arg0) + 0x2440))->v2();
        ((VC3 *) ((s8 *) (arg0) + 0x2480))->v2();
        ((VC4 *) ((s8 *) (arg0) + 0x24C0))->v2();
    }
    if (M2C_FIELD(arg0, u8 *, 0x2580) == 0) {
        return;
    }
    ((VC5 *) ((s8 *) (arg0) + 0x2510))->v2();
    if (func_02021588(arg0 + 0xC) != 0) {
        return;
    }
    func_0212d7e8(&data_022c4ccc, 0, 0, arg0 + 0x2554, 0);
}
}
