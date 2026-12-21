#include "m2c.h"

void *func_02062d74(M2C_UNK);                       /* extern */
s32 func_020f4d98();                                /* extern */
s32 func_020f4efc();                                /* extern */
extern M2C_UNK data_0214f5b0;

void *func_020f4964(void) {
    void *temp_r0;

    temp_r0 = func_02062d74(0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214f5b0;
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0, s32 *, 8)      = func_020f4efc();
        M2C_FIELD(temp_r0, s32 *, 0xC)    = func_020f4d98();
    }
    return temp_r0;
}
