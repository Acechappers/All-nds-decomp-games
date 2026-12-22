#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual M2C_UNK v5(M2C_UNK, M2C_UNK);
};

extern "C" {

s8 *func_020f3610(...);                              /* extern */
s8 *func_020f3630(...);                        /* extern */
M2C_UNK func_020f3b20(...);         /* extern */
s32 func_020ffc34(...);                             /* extern */

void func_020ffbb8(s8 *arg0) {
    s32 var_r0;

    if (M2C_FIELD(func_020f3610(), u16 *, 6) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    if (func_020ffc34(arg0 + 0x10) == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x7E) = 1;
    M2C_FIELD(arg0, u16 *, 0x72) = (u16) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), u16 *, 0x14);
    ((VC0 *) (arg0))->v5(2, 0x3C);
    func_020f3b20(arg0, 0, M2C_FIELD(func_020f3630(arg0), s8 *, 5));
}
}
