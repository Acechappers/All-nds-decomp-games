#include "m2c.h"

M2C_UNK func_0202acb4();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213e248;
extern M2C_UNK data_0213e258;
extern M2C_UNK data_0213e268;
extern M2C_UNK data_0213e278;

void *func_020540c0(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;
    void *temp_r5_4;

    M2C_FIELD(arg0, M2C_UNK **, 0x6C) = &data_0213e248;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x70);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x70) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x64) = &data_0213e258;
    temp_r0_2                         = M2C_FIELD(arg0, void ***, 0x68);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x68) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0213e268;
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_0213e278;
    temp_r5                           = M2C_FIELD(arg0, void **, 0x58);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            func_0202acb4(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x58) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &data_0213e278;
    temp_r5_2                         = M2C_FIELD(arg0, void **, 0x50);
    if (temp_r5_2 != NULL) {
        if (temp_r5_2 != NULL) {
            func_0202acb4(temp_r5_2);
            func_02062d8c(temp_r5_2);
        }
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_0213e278;
    temp_r5_3                         = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r5_3 != NULL) {
        if (temp_r5_3 != NULL) {
            func_0202acb4(temp_r5_3);
            func_02062d8c(temp_r5_3);
        }
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_0213e278;
    temp_r5_4                         = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r5_4 != NULL) {
        if (temp_r5_4 != NULL) {
            func_0202acb4(temp_r5_4);
            func_02062d8c(temp_r5_4);
        }
        M2C_FIELD(arg0, void **, 0x40) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
