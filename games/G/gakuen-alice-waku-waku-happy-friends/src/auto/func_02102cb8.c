#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_021506c0;
extern M2C_UNK data_021506d0;
extern M2C_UNK data_021506e0;
extern M2C_UNK data_021506f0;
extern M2C_UNK data_02150728;
extern M2C_UNK data_02150738;
extern M2C_UNK data_02150748;

void *func_02102cb8(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_021506f0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_02150748;
    temp_r0                           = func_02062d74(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_021506e0;
        M2C_FIELD(temp_r0, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x2C)    = temp_r0;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_02150738;
    temp_r0_2                         = func_02062d74(0xC);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_021506d0;
        M2C_FIELD(temp_r0_2, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0_2, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x34)    = temp_r0_2;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_02150728;
    temp_r0_3                         = func_02062d74(0xC);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_021506c0;
        M2C_FIELD(temp_r0_3, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0_3, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x3C) = temp_r0_3;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
