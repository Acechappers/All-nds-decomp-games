#include "m2c.h"

M2C_UNK func_02028f38();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
void *func_02062d74();                           /* extern */
M2C_UNK func_02062d8c();                      /* extern */
M2C_UNK func_020f1874();                      /* extern */
M2C_UNK func_020f46d0();                      /* extern */
M2C_UNK func_020f46f0();                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_02149dc4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214f348;
extern M2C_UNK data_0214f358;

void *func_020f41ac(void *arg0) {
    s32 temp_r0_2;
    void **temp_r0_3;
    void *temp_r0;
    void *temp_r0_4;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r7;
    void *temp_r7_2;
    void *temp_r7_3;
    void *temp_r7_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214f358;
    M2C_FIELD(arg0, void **, 4)    = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0214f348;
    M2C_FIELD(arg0, void **, 0xC)  = NULL;
    temp_r0                        = func_02062d74(0x588);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0213e0f8;
        M2C_FIELD(temp_r0, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)    = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0x14)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0x1C)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x24) = &data_0213db4c;
        M2C_FIELD(temp_r0, s32 *, 0x28)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x2C) = &data_0213db3c;
        M2C_FIELD(temp_r0, s32 *, 0x30)      = 0;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != temp_r5) {
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                M2C_FIELD(temp_r5, M2C_UNK **, 0x2C) = &data_0213db3c;
                temp_r0_2                            = M2C_FIELD(temp_r5, s32 *, 0x30);
                if (temp_r0_2 != 0) {
                    if (temp_r0_2 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x30) = 0;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x24) = &data_0213db4c;
                temp_r7                              = M2C_FIELD(temp_r5, void **, 0x28);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_0202f464(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r5, void **, 0x28) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x18) = &data_0213d6a4;
                temp_r7_2                            = M2C_FIELD(temp_r5, void **, 0x1C);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_02028f38(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r5, void **, 0x1C) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x10) = &data_0213d6a4;
                temp_r7_3                            = M2C_FIELD(temp_r5, void **, 0x14);
                if (temp_r7_3 != NULL) {
                    if (temp_r7_3 != NULL) {
                        func_02028f38(temp_r7_3);
                        func_02062d8c(temp_r7_3);
                    }
                    M2C_FIELD(temp_r5, void **, 0x14) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 8) = &data_0213d6a4;
                temp_r7_4                         = M2C_FIELD(temp_r5, void **, 0xC);
                if (temp_r7_4 != NULL) {
                    if (temp_r7_4 != NULL) {
                        func_02028f38(temp_r7_4);
                        func_02062d8c(temp_r7_4);
                    }
                    M2C_FIELD(temp_r5, void **, 0xC) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0) = &data_0213e0f8;
                temp_r0_3                         = M2C_FIELD(temp_r5, void ***, 4);
                if (temp_r0_3 != NULL) {
                    if (temp_r0_3 != NULL) {
                        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                    }
                    M2C_FIELD(temp_r5, void ***, 4) = NULL;
                }
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, void **, 4) = NULL;
        }
        M2C_FIELD(arg0, void **, 4) = temp_r0;
    }
    temp_r0_4 = func_02062d74(0x35C);
    if (temp_r0_4 != NULL) {
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0)    = &data_0213e0f8;
        M2C_FIELD(temp_r0_4, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 8)    = &data_0213e0f8;
        M2C_FIELD(temp_r0_4, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0x10) = &data_0213db4c;
        M2C_FIELD(temp_r0_4, s32 *, 0x14)      = 0;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0x18) = &data_0213db3c;
        M2C_FIELD(temp_r0_4, s32 *, 0x1C)      = 0;
        func_020f46f0(temp_r0_4 + 0x20);
        func_020f46d0(temp_r0_4 + 0x30);
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0x2D4) = &data_0214b4b0;
        M2C_FIELD(temp_r0_4, s32 *, 0x2D8)      = 0;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0x2DC) = &data_02149dc4;
        M2C_FIELD(temp_r0_4, s32 *, 0x2E0)      = 0;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0x2E4) = &data_02149dc4;
        M2C_FIELD(temp_r0_4, s32 *, 0x2E8)      = 0;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0x2EC) = &data_02149dc4;
        M2C_FIELD(temp_r0_4, s32 *, 0x2F0)      = 0;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0x2F4) = &data_0214c9ac;
        M2C_FIELD(temp_r0_4, s32 *, 0x2F8)      = 0;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0x2FC) = &data_0214c99c;
        M2C_FIELD(temp_r0_4, s32 *, 0x300)      = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0_4 != temp_r5_2) {
        if (temp_r5_2 != NULL) {
            if (temp_r5_2 != NULL) {
                func_020f1874(temp_r5_2);
                func_02062d8c(temp_r5_2);
            }
            M2C_FIELD(arg0, void **, 0xC) = NULL;
        }
        M2C_FIELD(arg0, void **, 0xC) = temp_r0_4;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
