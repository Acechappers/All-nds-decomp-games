#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0215007c;
extern M2C_UNK data_0215008c;
extern M2C_UNK data_0215009c;
extern M2C_UNK data_021500ac;
extern M2C_UNK data_021500e4;
extern M2C_UNK data_021500f4;
extern M2C_UNK data_02150104;

void *func_020fd984(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_021500ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_02150104;
    temp_r0                           = func_02062d74(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215009c;
        M2C_FIELD(temp_r0, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x2C)    = temp_r0;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_021500f4;
    temp_r0_2                         = func_02062d74(0xC);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_0215008c;
        M2C_FIELD(temp_r0_2, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0_2, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x34)    = temp_r0_2;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_021500e4;
    temp_r0_3                         = func_02062d74(0xC);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_0215007c;
        M2C_FIELD(temp_r0_3, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0_3, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x3C) = temp_r0_3;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
