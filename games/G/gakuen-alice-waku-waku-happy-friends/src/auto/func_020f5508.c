#include "m2c.h"

void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0214f79c;

void func_020f5508(void) {
    void *temp_r0;

    temp_r0 = func_02062d74(0x10);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214f79c;
    M2C_FIELD(temp_r0, s32 *, 4)      = 0;
    M2C_FIELD(temp_r0, s32 *, 8)      = 0;
}
