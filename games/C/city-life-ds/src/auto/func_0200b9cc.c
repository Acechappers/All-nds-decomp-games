#include "engine.h"
#include "m2c.h"

M2C_UNK _Z20DisableIRQInterruptsv(void);
void _Z20SetIRQInterruptStatei(M2C_UNK);

extern M2C_UNK data_020e5c4c;

s32 func_0200b9cc(void) {
    s32 temp_r0;

    temp_r0 = _Z20DisableIRQInterruptsv();
    if (M2C_FIELD(&data_020e5c4c, s32 *, 0x18) != 0) {
        _Z20SetIRQInterruptStatei(temp_r0);
        return 0;
    }
    M2C_FIELD(&data_020e5c4c, s32 *, 0x18) = 1;
    _Z20SetIRQInterruptStatei(temp_r0);
    return 1;
}
