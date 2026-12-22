#include "m2c.h"

M2C_UNK func_02040cd8();                            /* extern */
extern M2C_UNK data_020b63b4;

void func_02040d68(void) {
    if (M2C_FIELD(&data_020b63b4, s32 *, 4) == 0) {
        func_02040cd8();
    }
    M2C_FIELD(&data_020b63b4, s32 *, 4) = (s32) (M2C_FIELD(&data_020b63b4, s32 *, 4) + 1);
}
