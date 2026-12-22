#include "engine.h"
#include "m2c.h"

void func_020a265c(M2C_UNK, M2C_UNK);

extern M2C_UNK data_021b05b0;

void func_020a483c(s32 arg0) {
    s32 temp_r0;

    if (M2C_FIELD(&data_021b05b0, void **, 4) != NULL) {
        temp_r0 = M2C_FIELD(M2C_FIELD(&data_021b05b0, void **, 4), s32 *, 0x210);
        if (temp_r0 != 0) {
            func_020a265c(temp_r0, arg0);
        }
    }
}
