#include "m2c.h"

extern M2C_UNK *data_020bf420;
extern s32 data_020bf430;

M2C_UNK *func_0200c88c(void) {
    M2C_UNK *temp_r0;
    M2C_UNK *temp_r2;

    temp_r0 = data_020bf420;
    if (temp_r0 == NULL) {
        return NULL;
    }
    temp_r2       = *temp_r0;
    data_020bf420 = temp_r2;
    if (temp_r2 == NULL) {
        data_020bf430 = 0;
    }
    return temp_r0;
}
