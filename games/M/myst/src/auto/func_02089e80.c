#include "engine.h"
#include "m2c.h"

M2C_UNK _Z20DisableIRQInterruptsv(void);
void _Z20SetIRQInterruptStatei(M2C_UNK);

extern M2C_UNK data_02180164;

s32 func_02089e80(s32 arg0) {
    s32 temp_r0;

    temp_r0 = _Z20DisableIRQInterruptsv();
    if (arg0 < (s32) M2C_FIELD(&data_02180164, s32 *, 4)) {
        M2C_FIELD(&data_02180164, s32 *, 8) = (s32) (M2C_FIELD(&data_02180164, s32 *, 8) + 1);
    }
    M2C_FIELD(&data_02180164, s32 *, 4) = arg0;
    _Z20SetIRQInterruptStatei(temp_r0);
    return M2C_FIELD(&data_02180164, s32 *, 8);
}
