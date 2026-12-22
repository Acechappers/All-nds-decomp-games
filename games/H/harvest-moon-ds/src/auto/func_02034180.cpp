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

M2C_UNK func_0202ce1c(s8 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0202d034(s8 *, s32, s32);            /* extern */

void func_02034180(s8 *arg0) {
    func_0202ce1c(arg0 + 0x3220, 4, 4, 0x1C, 0x14, M2C_FIELD(arg0, s32 *, 0xBAA4) * 2);
    func_0202d034(arg0 + 0x3220, ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v7(0), M2C_FIELD(arg0, s32 *, 0x23C0));
}
}
