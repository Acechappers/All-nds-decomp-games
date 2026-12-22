#include "m2c.h"

M2C_UNK func_0201f908();                            /* extern */
extern M2C_UNK data_021b0f4c;

void func_020c2bb4(void) {
    func_0201f908();
    if (M2C_FIELD(&data_021b0f4c, s32 *, 0x2C) != 0) {
        M2C_FIELD(&data_021b0f4c, s32 *, 0x2C) = 0;
    }
}
