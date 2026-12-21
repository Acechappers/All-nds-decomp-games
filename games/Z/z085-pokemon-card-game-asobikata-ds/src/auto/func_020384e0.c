#include "m2c.h"

void func_020384e0(void *arg0) {
    u32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        temp_r1                      = M2C_FIELD(arg0, u32 *, 0x10) + 1;
        M2C_FIELD(arg0, u32 *, 0x10) = temp_r1;
        if (temp_r1 <= 0x3CU) {
            return;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x10)(arg0);
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x10)(arg0);
}
