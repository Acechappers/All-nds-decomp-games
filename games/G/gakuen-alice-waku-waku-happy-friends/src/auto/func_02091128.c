#include "m2c.h"

void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0214c344;
extern M2C_UNK data_0214c384;

void func_02091128(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214c384;
    temp_r0                        = func_02062d74(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214c344;
        M2C_FIELD(temp_r0, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 4) = temp_r0;
}
