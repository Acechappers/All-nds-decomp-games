#include "m2c.h"

M2C_UNK func_02028f38(s32);                         /* extern */
M2C_UNK func_0205b204(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213e0f8;

void *func_020ad8d8(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;

    func_0205b204(0, 0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &data_0213d6b4;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x50);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x50) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_0213d6b4;
    temp_r0_2                         = M2C_FIELD(arg0, void ***, 0x48);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x48) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_0213e0f8;
    temp_r0_3                         = M2C_FIELD(arg0, void ***, 0x40);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x40) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &data_0213d6b4;
    temp_r0_4                         = M2C_FIELD(arg0, void ***, 0x38);
    if (temp_r0_4 != NULL) {
        if (temp_r0_4 != NULL) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0x38) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0213d6a4;
    temp_r5                           = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_02028f38(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0213d6a4;
    temp_r5_2                         = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_02028f38(temp_r5_2);
            func_02062d8c(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213d6a4;
    temp_r5_3                         = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r5_3 != 0) {
        if (temp_r5_3 != 0) {
            func_02028f38(temp_r5_3);
            func_02062d8c(temp_r5_3);
        }
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0213d6a4;
    temp_r5_4                         = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r5_4 != 0) {
        if (temp_r5_4 != 0) {
            func_02028f38(temp_r5_4);
            func_02062d8c(temp_r5_4);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213d6b4;
    temp_r0_5                        = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r0_5 != NULL) {
        if (temp_r0_5 != NULL) {
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
        }
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0213d6b4;
    temp_r0_6                      = M2C_FIELD(arg0, void ***, 8);
    if (temp_r0_6 != NULL) {
        if (temp_r0_6 != NULL) {
            M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
        }
        M2C_FIELD(arg0, void ***, 8) = NULL;
    }
    return arg0;
}
