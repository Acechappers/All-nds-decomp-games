#include "m2c.h"

M2C_UNK func_02028804();                    /* extern */
extern M2C_UNK data_020af2c8;

void func_02028b70(void) {
    func_02028804(M2C_FIELD(&data_020af2c8, s32 *, 0), M2C_FIELD(&data_020af2c8, s32 *, 0xC));
    if (M2C_FIELD(&data_020af2c8, s32 *, 0x10) == 0) {
        return;
    }
    func_02028804(M2C_FIELD(&data_020af2c8, s32 *, 4));
}
