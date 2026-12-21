#include "m2c.h"

M2C_UNK func_0202c8f8(void *);                      /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0214fe48;

void *func_020f9d58(void) {
    void *temp_r0;

    temp_r0 = func_02062d74(0x54);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214fe48;
        func_0202c8f8(temp_r0 + 0x18);
        M2C_FIELD(temp_r0, s32 *, 0x4C) = -1;
        M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
    }
    return temp_r0;
}
