#include "m2c.h"

M2C_UNK func_02028f38();                      /* extern */
M2C_UNK func_0202b400();                      /* extern */
M2C_UNK func_0202cefc();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0214b420;

void *func_02085a1c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0x2BC) = &data_0213db3c;
    temp_r0                            = M2C_FIELD(arg0, s32 *, 0x2C0);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x2B4) = &data_0213db3c;
    temp_r0_2                          = M2C_FIELD(arg0, s32 *, 0x2B8);
    if (temp_r0_2 != 0) {
        if (temp_r0_2 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x2AC) = &data_0213db4c;
    temp_r5                            = M2C_FIELD(arg0, void **, 0x2B0);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            func_0202f464(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x2B0) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x2A4) = &data_0213d6a4;
    temp_r5_2                          = M2C_FIELD(arg0, void **, 0x2A8);
    if (temp_r5_2 != NULL) {
        if (temp_r5_2 != NULL) {
            func_02028f38(temp_r5_2);
            func_02062d8c(temp_r5_2);
        }
        M2C_FIELD(arg0, void **, 0x2A8) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x29C) = &data_0213d6a4;
    temp_r5_3                          = M2C_FIELD(arg0, void **, 0x2A0);
    if (temp_r5_3 != NULL) {
        if (temp_r5_3 != NULL) {
            func_02028f38(temp_r5_3);
            func_02062d8c(temp_r5_3);
        }
        M2C_FIELD(arg0, void **, 0x2A0) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x294) = &data_0213d6b4;
    temp_r0_3                          = M2C_FIELD(arg0, void ***, 0x298);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x298) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x28C) = &data_0213e0f8;
    temp_r0_4                          = M2C_FIELD(arg0, void ***, 0x290);
    if (temp_r0_4 != NULL) {
        if (temp_r0_4 != NULL) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0x290) = NULL;
    }
    func_0202b400(arg0 + 0x5C);
    func_0202cefc(arg0 + 0x30);
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214b420;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    func_02062d8c(arg0);
    return arg0;
}
