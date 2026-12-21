#include "m2c.h"

M2C_UNK func_02058844(void *, s32, s32, s32, s32, s32, s32); /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_021497f0;

void *func_020581c4(void *arg0, void *arg1) {
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021497f0;
    temp_r0                        = func_02062d74(0x48);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
        M2C_FIELD(temp_r0, s16 *, 0x40) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x30) = 0x1000;
        M2C_FIELD(temp_r0, s32 *, 0x34) = 0x1000;
        M2C_FIELD(temp_r0, s32 *, 0x38) = 0x80;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 0x60;
    }
    M2C_FIELD(arg0, void **, 4) = temp_r0;
    func_02058844(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8),
                  M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x14));
    return arg0;
}
