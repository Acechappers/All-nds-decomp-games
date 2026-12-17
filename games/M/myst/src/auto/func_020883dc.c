#include "m2c.h"

M2C_UNK func_02087f04();                            /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */

void func_020883dc(void *arg0) {
    s32 temp_r4;

    temp_r4                      = _Z20DisableIRQInterruptsv();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02087f04();
    _Z20SetIRQInterruptStatei(temp_r4);
}
