#include "m2c.h"

M2C_UNK func_0202c8f8(void *);                      /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0214e29c;

void *func_020c74d0(void) {
    void *temp_r0;

    temp_r0 = func_02062d74(0x84);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214e29c;
        func_0202c8f8(temp_r0 + 0x1C);
        M2C_FIELD(temp_r0, s32 *, 0x78) = -1;
        M2C_FIELD(temp_r0, s32 *, 0x7C) = 0;
    }
    return temp_r0;
}
