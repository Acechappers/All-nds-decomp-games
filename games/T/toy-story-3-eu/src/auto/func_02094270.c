#include "m2c.h"

M2C_UNK func_021228cc();                            /* extern */
extern M2C_UNK data_021b0468;

void func_02094270(void) {
    if (M2C_FIELD(&data_021b0468, s32 *, 4) != 0) {
        func_021228cc();
    }
    M2C_FIELD(&data_021b0468, s32 *, 4) = 0;
    M2C_FIELD(&data_021b0468, s32 *, 8) = 0;
}
