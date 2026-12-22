#include "m2c.h"

M2C_UNK func_02047cfc();                            /* extern */
extern M2C_UNK data_020b7d90;

void func_020451fc(void) {
    if (M2C_FIELD(&data_020b7d90, s32 *, 0x10) == 0) {
        func_02047cfc();
    }
    M2C_FIELD(&data_020b7d90, s32 *, 0x10) = (s32) (M2C_FIELD(&data_020b7d90, s32 *, 0x10) + 1);
}
