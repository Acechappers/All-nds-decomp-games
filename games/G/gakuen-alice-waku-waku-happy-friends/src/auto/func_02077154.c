#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
s32 func_02077030();                                /* extern */
extern M2C_UNK data_021623d4;

s32 func_02077154(void) {
    s32 temp_r0;

    if (M2C_FIELD(&data_021623d4, s32 **, 4) != NULL) {
        return *M2C_FIELD(&data_021623d4, s32 **, 4);
    }
    temp_r0 = func_02062d74(4);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_02077030();
}
