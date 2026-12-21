#include "m2c.h"

M2C_UNK func_02005cfc(s32, M2C_UNK);                /* extern */
M2C_UNK _Z20DisableIRQInterruptsv();                            /* extern */
extern M2C_UNK data_020e3c00;

void func_02005cdc(void) {
    _Z20DisableIRQInterruptsv();
    func_02005cfc(M2C_FIELD(&data_020e3c00, s32 *, 0x28), 0);
}
