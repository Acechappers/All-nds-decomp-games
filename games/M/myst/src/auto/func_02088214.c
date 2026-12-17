#include "m2c.h"

M2C_UNK func_02088234(s32, M2C_UNK);                /* extern */
M2C_UNK _Z20DisableIRQInterruptsv();                            /* extern */
extern M2C_UNK data_0217fe08;

void func_02088214(void) {
    _Z20DisableIRQInterruptsv();
    func_02088234(M2C_FIELD(&data_0217fe08, s32 *, 0x20), 0);
}
