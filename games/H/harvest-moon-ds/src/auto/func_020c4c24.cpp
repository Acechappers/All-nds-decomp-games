#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3(s32);
};

extern "C" {

s32 func_020c4c80(M2C_UNK);                         /* extern */

void func_020c4c24(s8 **arg0, M2C_UNK arg1) {
    ((VC0 *) (arg0))->v3(func_020c4c80(arg1));
}
}
