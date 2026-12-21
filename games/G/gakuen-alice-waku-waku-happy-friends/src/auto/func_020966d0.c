#include "m2c.h"

M2C_UNK **func_02062d74(M2C_UNK);                   /* extern */
extern M2C_UNK data_0214d078;

void func_020966d0(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02062d74(0x3C);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_0214d078;
    }
}
