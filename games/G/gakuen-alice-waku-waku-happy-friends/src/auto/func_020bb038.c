#include "m2c.h"

M2C_UNK func_02028f38();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;

void *func_020bb038(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r0_5;
    void **temp_r0_10;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;
    void **temp_r0_9;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0x4F4) = &data_0214c99c;
    temp_r0                            = M2C_FIELD(arg0, s32 *, 0x4F8);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x4EC) = &data_0214c9ac;
    temp_r0_2                          = M2C_FIELD(arg0, void ***, 0x4F0);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x4F0) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x4E4) = &data_0214b4b0;
    temp_r0_3                          = M2C_FIELD(arg0, void ***, 0x4E8);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x4E8) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = &data_0213db3c;
    temp_r0_4                         = M2C_FIELD(arg0, s32 *, 0x6C);
    if (temp_r0_4 != 0) {
        if (temp_r0_4 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_0213db3c;
    temp_r0_5                         = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_r0_5 != 0) {
        if (temp_r0_5 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &data_0213db4c;
    temp_r5                           = M2C_FIELD(arg0, void **, 0x5C);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            func_0202f464(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x5C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &data_0213d6a4;
    temp_r5_2                         = M2C_FIELD(arg0, void **, 0x54);
    if (temp_r5_2 != NULL) {
        if (temp_r5_2 != NULL) {
            func_02028f38(temp_r5_2);
            func_02062d8c(temp_r5_2);
        }
        M2C_FIELD(arg0, void **, 0x54) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &data_0213d6a4;
    temp_r5_3                         = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r5_3 != NULL) {
        if (temp_r5_3 != NULL) {
            func_02028f38(temp_r5_3);
            func_02062d8c(temp_r5_3);
        }
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_0213e0f8;
    temp_r0_6                         = M2C_FIELD(arg0, void ***, 0x44);
    if (temp_r0_6 != NULL) {
        if (temp_r0_6 != NULL) {
            M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
        }
        M2C_FIELD(arg0, void ***, 0x44) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0213d6b4;
    temp_r0_7                         = M2C_FIELD(arg0, void ***, 0x3C);
    if (temp_r0_7 != NULL) {
        if (temp_r0_7 != NULL) {
            M2C_FIELD(*temp_r0_7, M2C_UNK(**)(), 4)(temp_r0_7);
        }
        M2C_FIELD(arg0, void ***, 0x3C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0213d6b4;
    temp_r0_8                         = M2C_FIELD(arg0, void ***, 0x34);
    if (temp_r0_8 != NULL) {
        if (temp_r0_8 != NULL) {
            M2C_FIELD(*temp_r0_8, M2C_UNK(**)(), 4)(temp_r0_8);
        }
        M2C_FIELD(arg0, void ***, 0x34) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0213d6b4;
    temp_r0_9                         = M2C_FIELD(arg0, void ***, 0x2C);
    if (temp_r0_9 != NULL) {
        if (temp_r0_9 != NULL) {
            M2C_FIELD(*temp_r0_9, M2C_UNK(**)(), 4)(temp_r0_9);
        }
        M2C_FIELD(arg0, void ***, 0x2C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0213d6b4;
    temp_r0_10                        = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0_10 != NULL) {
        if (temp_r0_10 != NULL) {
            M2C_FIELD(*temp_r0_10, M2C_UNK(**)(), 4)(temp_r0_10);
        }
        M2C_FIELD(arg0, void ***, 0x24) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
