#include "m2c.h"

M2C_UNK _Z20DisableIRQInterruptsv();                /* extern */
M2C_UNK func_02003c74(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_021057c4;

void func_02003c54(void) {
    _Z20DisableIRQInterruptsv();
    func_02003c74(M2C_FIELD(&data_021057c4, s32 *, 0x20), 0);
}
