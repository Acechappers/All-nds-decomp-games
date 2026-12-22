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
    virtual s32 v7(M2C_UNK);
};

extern "C" {

M2C_UNK func_0202ce1c(...); /* extern */
M2C_UNK func_0202cf70(...);                /* extern */
M2C_UNK func_0202d034(...);            /* extern */

void func_020402d0(s8 *arg0) {
    func_0202ce1c(arg0 + 0x3220, 4, 4, 0x1C, 0x14, 0xC8);
    func_0202cf70(arg0 + 0x3220, 0);
    func_0202d034(arg0 + 0x3220, ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v7(0), M2C_FIELD(arg0, s32 *, 0x23C0));
}
}
