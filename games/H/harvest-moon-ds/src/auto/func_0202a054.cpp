#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_0201738c();                            /* extern */
M2C_UNK func_0202d5c8(s8 *, s16);                 /* extern */

void func_0202a054(s8 *arg0) {
    func_0201738c();
    func_0202d5c8(arg0 + 0x2400, M2C_FIELD(arg0, s16 *, 0x23FC));
    M2C_FIELD(arg0, s32 *, 0x23B8) = (s32) (M2C_FIELD(arg0, u8 *, 0x23F4) << 0xB);
    M2C_FIELD(arg0, s32 *, 0x23BC) = (s32) (M2C_FIELD(arg0, u8 *, 0x23F5) << 0xB);
    ((VC0 *) ((s8 *) (arg0) + 0x23B4))->v2();
}
}
