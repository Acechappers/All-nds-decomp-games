#include "m2c.h"

M2C_UNK func_0202f454(void *);                      /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0214f654;

void *func_020f4d98(void) {
    void *temp_r0;

    temp_r0 = func_02062d74(0x4C);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214f654;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
        func_0202f454(temp_r0 + 0x10);
    }
    return temp_r0;
}
