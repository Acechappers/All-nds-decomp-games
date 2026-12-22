#include "m2c.h"

M2C_UNK func_020047a4();                     /* extern */
extern M2C_UNK data_020b6ac4;

void func_0204191c(void) {
    s32 temp_r1;

    temp_r1                             = M2C_FIELD(&data_020b6ac4, s32 *, 8) - 1;
    M2C_FIELD(&data_020b6ac4, s32 *, 8) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    func_020047a4(1);
}
