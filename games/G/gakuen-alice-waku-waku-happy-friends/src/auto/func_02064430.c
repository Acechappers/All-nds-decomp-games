#include "m2c.h"

M2C_UNK func_02055e8c(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_0215e388;
extern M2C_UNK data_027e0000;

void func_02064430(void) {
    func_02055e8c(&data_0215e388, 0);
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
