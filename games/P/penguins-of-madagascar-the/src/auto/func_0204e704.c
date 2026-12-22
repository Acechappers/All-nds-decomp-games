#include "m2c.h"

M2C_UNK func_0204eb1c(M2C_UNK, M2C_UNK, s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0204eea4(M2C_UNK);                         /* extern */
s32 func_0204ef30(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_02157034;
extern M2C_UNK func_0204e110;

void func_0204e704(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    temp_r4 = func_0204ef30(arg1, arg2);
    func_0204eb1c(arg0, arg1, temp_r4, func_0204eea4(arg1), &func_0204e110, &data_02157034);
}
