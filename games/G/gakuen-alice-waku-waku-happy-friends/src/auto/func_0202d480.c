#include "m2c.h"

M2C_UNK func_02028f38(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;

void *func_0202d480(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0213d6a4;
    temp_r5                           = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_02028f38(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0213d6a4;
    temp_r5_2                         = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_02028f38(temp_r5_2);
            func_02062d8c(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0213d6a4;
    temp_r5_3                         = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r5_3 != 0) {
        if (temp_r5_3 != 0) {
            func_02028f38(temp_r5_3);
            func_02062d8c(temp_r5_3);
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0213d6b4;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x14) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0213d6b4;
    temp_r0_2                      = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0xC) = NULL;
    }
    return arg0;
}
