#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3(s32);
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3(s32);
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3(s32);
};

extern "C" {

void func_02101658(s8 *arg0) {
    ((VC0 *) (arg0))->v3(M2C_FIELD(arg0, s32 *, 0x22C));
    ((VC1 *) ((s8 *) (arg0) + 0xAC))->v3(M2C_FIELD(arg0, s32 *, 0x22C));
    ((VC2 *) ((s8 *) (arg0) + 0x188))->v3(M2C_FIELD(arg0, s32 *, 0x22C));
}
}
