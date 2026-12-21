#include "m2c.h"

M2C_UNK func_02028f38();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
M2C_UNK func_020f1874();                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0214f348;
extern M2C_UNK data_0214f358;
extern M2C_UNK data_0214f3a0;

void *func_020f0a34(void *arg0) {
    s32 temp_r0;
    void **temp_r0_2;
    void *temp_r4;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r7;
    void *temp_r7_2;
    void *temp_r7_3;
    void *temp_r7_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214f3a0;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_0214f348;
            temp_r5                           = M2C_FIELD(temp_r4, void **, 0xC);
            if (temp_r5 != NULL) {
                if (temp_r5 != NULL) {
                    func_020f1874(temp_r5);
                    func_02062d8c(temp_r5);
                }
                M2C_FIELD(temp_r4, void **, 0xC) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0214f358;
            temp_r5_2                         = M2C_FIELD(temp_r4, void **, 4);
            if (temp_r5_2 != NULL) {
                if (temp_r5_2 != NULL) {
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0x2C) = &data_0213db3c;
                    temp_r0                                = M2C_FIELD(temp_r5_2, s32 *, 0x30);
                    if (temp_r0 != 0) {
                        if (temp_r0 != 0) {
                            func_02062d8c();
                        }
                        M2C_FIELD(temp_r5_2, s32 *, 0x30) = 0;
                    }
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0x24) = &data_0213db4c;
                    temp_r7                                = M2C_FIELD(temp_r5_2, void **, 0x28);
                    if (temp_r7 != NULL) {
                        if (temp_r7 != NULL) {
                            func_0202f464(temp_r7);
                            func_02062d8c(temp_r7);
                        }
                        M2C_FIELD(temp_r5_2, void **, 0x28) = NULL;
                    }
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0x18) = &data_0213d6a4;
                    temp_r7_2                              = M2C_FIELD(temp_r5_2, void **, 0x1C);
                    if (temp_r7_2 != NULL) {
                        if (temp_r7_2 != NULL) {
                            func_02028f38(temp_r7_2);
                            func_02062d8c(temp_r7_2);
                        }
                        M2C_FIELD(temp_r5_2, void **, 0x1C) = NULL;
                    }
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0x10) = &data_0213d6a4;
                    temp_r7_3                              = M2C_FIELD(temp_r5_2, void **, 0x14);
                    if (temp_r7_3 != NULL) {
                        if (temp_r7_3 != NULL) {
                            func_02028f38(temp_r7_3);
                            func_02062d8c(temp_r7_3);
                        }
                        M2C_FIELD(temp_r5_2, void **, 0x14) = NULL;
                    }
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 8) = &data_0213d6a4;
                    temp_r7_4                           = M2C_FIELD(temp_r5_2, void **, 0xC);
                    if (temp_r7_4 != NULL) {
                        if (temp_r7_4 != NULL) {
                            func_02028f38(temp_r7_4);
                            func_02062d8c(temp_r7_4);
                        }
                        M2C_FIELD(temp_r5_2, void **, 0xC) = NULL;
                    }
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0) = &data_0213e0f8;
                    temp_r0_2                           = M2C_FIELD(temp_r5_2, void ***, 4);
                    if (temp_r0_2 != NULL) {
                        if (temp_r0_2 != NULL) {
                            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
                        }
                        M2C_FIELD(temp_r5_2, void ***, 4) = NULL;
                    }
                    func_02062d8c(temp_r5_2);
                }
                M2C_FIELD(temp_r4, void **, 4) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
