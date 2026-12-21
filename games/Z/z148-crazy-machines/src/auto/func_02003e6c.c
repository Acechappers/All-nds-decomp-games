#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                    /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);             /* extern */
M2C_UNK func_02003954();                            /* extern */

void func_02003e6c(void) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    func_02003954();
    _Z20SetIRQInterruptStatei(temp_r4);
}
