#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0214f740;

void *func_020f50a0(void) {
    void *temp_r0;

    temp_r0 = func_02062d74(0x38);
    if (temp_r0 != NULL) {
        func_020558b4();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214f740;
        M2C_FIELD(temp_r0, s32 *, 0x20)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x30)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x34)   = 0;
    }
    return temp_r0;
}
