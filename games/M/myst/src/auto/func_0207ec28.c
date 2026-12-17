#include "engine.h"
#include "m2c.h"

void func_0207eb2c(M2C_UNK, M2C_UNK);
M2C_UNK _Z20DisableIRQInterruptsv(void);
void _Z20SetIRQInterruptStatei(M2C_UNK);
void func_0208af20(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_0207ec28(s32 arg0) {
    s32 temp_r6;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        do {
            temp_r6 = _Z20DisableIRQInterruptsv();
            func_0207eb2c(arg0, 1);
            _Z20SetIRQInterruptStatei(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x40) != 0);
    }
    func_0208af20(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
}
