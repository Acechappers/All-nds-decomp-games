#include "m2c.h"

M2C_UNK func_02062d8c();                            /* extern */
extern M2C_UNK data_0213e268;

void *func_020532c8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213e268;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
