#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02016e38();                            /* extern */
M2C_UNK func_0202d7b4(s8 *, M2C_UNK);             /* extern */
M2C_UNK func_02073860(s8 *, s8 *);              /* extern */

void func_02020a50(s8 *arg0) {
    func_02016e38();
    ((VC0 *) ((s8 *) (arg0) + 0x25B0))->v2();
    func_02073860(arg0 + 0x2994, arg0 + 0x2954);
    func_0202d7b4(arg0 + 0x29CC, 1);
}
}
