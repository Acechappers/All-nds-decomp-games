#include "m2c.h"

M2C_UNK func_02062d8c(M2C_UNK **);                  /* extern */
extern M2C_UNK data_0214aa84;
extern M2C_UNK data_021623d4;

M2C_UNK **func_02077104(M2C_UNK **arg0) {
    s32 temp_r1;

    *arg0                               = &data_0214aa84;
    temp_r1                             = M2C_FIELD(&data_021623d4, s32 *, 0) - 1;
    M2C_FIELD(&data_021623d4, s32 *, 0) = temp_r1;
    if (temp_r1 == 0) {
        func_02062d8c(M2C_FIELD(&data_021623d4, M2C_UNK ***, 4));
        M2C_FIELD(&data_021623d4, M2C_UNK ***, 4) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
