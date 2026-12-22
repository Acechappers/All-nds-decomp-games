#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02016e38(...);                            /* extern */
M2C_UNK func_0202d7b4(...);                /* extern */
M2C_UNK func_02073860(...);                    /* extern */

void func_0206a264(s8 *arg0) {
    func_02016e38();
    func_02073860(arg0 + 0x25B0, arg0 + 0x2570);
    func_0202d7b4(arg0 + 0x35A4, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x251C))->v2();
}
}
