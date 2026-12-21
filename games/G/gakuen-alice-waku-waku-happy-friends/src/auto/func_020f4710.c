#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
s32 func_020f4964();                                /* extern */
extern M2C_UNK data_0214f52c;

void *func_020f4710(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_02062d74(0x2C);
    if (temp_r0 != NULL) {
        func_020558b4();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214f52c;
        M2C_FIELD(temp_r0, s32 *, 0x20)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24)   = arg0;
        M2C_FIELD(temp_r0, s32 *, 0x28)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28)   = func_020f4964();
    }
    return temp_r0;
}
