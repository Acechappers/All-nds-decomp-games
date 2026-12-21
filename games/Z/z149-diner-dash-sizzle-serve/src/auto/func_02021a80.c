#include "m2c.h"

M2C_UNK func_0201b528();                            /* extern */
M2C_UNK func_02020b50();                            /* extern */
extern M2C_UNK data_020d17c0;

void func_02021a80(void) {
    if (M2C_FIELD(&data_020d17c0, s32 *, 8) != 0) {
        func_02020b50();
    }
    M2C_FIELD(&data_020d17c0, s32 *, 8) = 0;
    func_0201b528();
    M2C_FIELD(&data_020d17c0, s8 *, 0x40)  = 0;
    M2C_FIELD(&data_020d17c0, s32 *, 0x38) = 0;
    M2C_FIELD(&data_020d17c0, s32 *, 0x3C) = 0;
}
