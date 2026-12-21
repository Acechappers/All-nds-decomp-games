#include "m2c.h"

M2C_UNK func_02028f38();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
M2C_UNK func_020d0544();                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214e584;
extern M2C_UNK data_0214e594;

void func_020ceb10(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_4;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_5;
    void **temp_r0_6;
    void *temp_r4;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r7;
    void *temp_r7_2;
    void *temp_r7_3;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 == NULL) {
        return;
    }
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, M2C_UNK **, 0x10) = &data_0214e584;
        temp_r5                              = M2C_FIELD(temp_r4, void **, 0x14);
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                func_020d0544(temp_r5);
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(temp_r4, void **, 0x14) = NULL;
        }
        M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_0214e594;
        temp_r5_2                         = M2C_FIELD(temp_r4, void **, 0xC);
        if (temp_r5_2 != NULL) {
            if (temp_r5_2 != NULL) {
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x4F8) = &data_0214c99c;
                temp_r0                                 = M2C_FIELD(temp_r5_2, s32 *, 0x4FC);
                if (temp_r0 != 0) {
                    if (temp_r0 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5_2, s32 *, 0x4FC) = 0;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x4F0) = &data_0214c9ac;
                temp_r0_2                               = M2C_FIELD(temp_r5_2, void ***, 0x4F4);
                if (temp_r0_2 != NULL) {
                    if (temp_r0_2 != NULL) {
                        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
                    }
                    M2C_FIELD(temp_r5_2, void ***, 0x4F4) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x4E8) = &data_0214b4b0;
                temp_r0_3                               = M2C_FIELD(temp_r5_2, void ***, 0x4EC);
                if (temp_r0_3 != NULL) {
                    if (temp_r0_3 != NULL) {
                        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                    }
                    M2C_FIELD(temp_r5_2, void ***, 0x4EC) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x30) = &data_0213db3c;
                temp_r0_4                              = M2C_FIELD(temp_r5_2, s32 *, 0x34);
                if (temp_r0_4 != 0) {
                    if (temp_r0_4 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5_2, s32 *, 0x34) = 0;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x28) = &data_0213db4c;
                temp_r7                                = M2C_FIELD(temp_r5_2, void **, 0x2C);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_0202f464(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r5_2, void **, 0x2C) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x20) = &data_0213d6a4;
                temp_r7_2                              = M2C_FIELD(temp_r5_2, void **, 0x24);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_02028f38(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r5_2, void **, 0x24) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x18) = &data_0213d6a4;
                temp_r7_3                              = M2C_FIELD(temp_r5_2, void **, 0x1C);
                if (temp_r7_3 != NULL) {
                    if (temp_r7_3 != NULL) {
                        func_02028f38(temp_r7_3);
                        func_02062d8c(temp_r7_3);
                    }
                    M2C_FIELD(temp_r5_2, void **, 0x1C) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x10) = &data_0213e0f8;
                temp_r0_5                              = M2C_FIELD(temp_r5_2, void ***, 0x14);
                if (temp_r0_5 != NULL) {
                    if (temp_r0_5 != NULL) {
                        M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
                    }
                    M2C_FIELD(temp_r5_2, void ***, 0x14) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 8) = &data_0213d6b4;
                temp_r0_6                           = M2C_FIELD(temp_r5_2, void ***, 0xC);
                if (temp_r0_6 != NULL) {
                    if (temp_r0_6 != NULL) {
                        M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
                    }
                    M2C_FIELD(temp_r5_2, void ***, 0xC) = NULL;
                }
                func_02062d8c(temp_r5_2);
            }
            M2C_FIELD(temp_r4, void **, 0xC) = NULL;
        }
        func_02062d8c(temp_r4);
    }
    M2C_FIELD(arg0, void **, 4) = NULL;
}
