#include "m2c.h"

void func_0204d37c(void *arg0) {
    s32 temp_r2;

    temp_r2                                                 = (M2C_FIELD(arg0, s32 *, 0x38) - 0x400) << 0xC;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x178) = temp_r2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x178) = temp_r2;
}
