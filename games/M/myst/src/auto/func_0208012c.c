#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */
M2C_UNK func_02080f70(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_0217d6b4;

void func_0208012c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    func_02080f70(&data_0217d6b4, arg0);
    _Z20SetIRQInterruptStatei(temp_r4);
}
