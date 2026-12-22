#include "m2c.h"

M2C_UNK func_02047dac();                            /* extern */
extern M2C_UNK data_020b7d90;

void func_0204522c(void) {
    s32 temp_r1;

    temp_r1                                = M2C_FIELD(&data_020b7d90, s32 *, 0x10) - 1;
    M2C_FIELD(&data_020b7d90, s32 *, 0x10) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    func_02047dac();
}
