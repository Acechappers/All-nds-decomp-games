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
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual M2C_UNK v29(s32);
};

extern "C" {

void func_020d1a54(s8 *arg0, s32 arg1, s32 arg2) {
    ((VC0 *) ((s8 *) (((arg2 - 0x37) * 0xCC) + M2C_FIELD(arg0, s32 *, 4))))->v29(arg1);
}
}
