#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
s32 func_020640cc();                                /* extern */
extern M2C_UNK data_0214aa84;
extern M2C_UNK data_021623d4;

M2C_UNK **func_02077030(M2C_UNK **arg0) {
    void *temp_r0;

    *arg0 = &data_0214aa84;
    if (M2C_FIELD(&data_021623d4, s32 *, 0) == 0) {
        temp_r0 = func_02062d74(0x1C);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 8)       = 0;
            M2C_FIELD(temp_r0, s32 *, 0xC)     = -1;
            M2C_FIELD(temp_r0, s32 *, 0x10)    = 0;
            M2C_FIELD(temp_r0, M2C_UNK ***, 0) = NULL;
            M2C_FIELD(temp_r0, s32 *, 4)       = func_020640cc();
            func_020087dc(temp_r0 + 0x14, 1, 8);
        }
        M2C_FIELD(&data_021623d4, void **, 4) = temp_r0;
        M2C_FIELD(temp_r0, M2C_UNK ***, 0)    = arg0;
    }
    M2C_FIELD(&data_021623d4, s32 *, 0) = (s32) (M2C_FIELD(&data_021623d4, s32 *, 0) + 1);
    return arg0;
}
