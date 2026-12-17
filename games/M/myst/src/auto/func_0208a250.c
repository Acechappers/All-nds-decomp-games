#include "m2c.h"

M2C_UNK func_02088374(void *);                      /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */

void func_0208a250(s32 *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (arg1 != 0) {
        *arg0 |= arg1;
        func_02088374(((s8 *) arg0 + 4));
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
