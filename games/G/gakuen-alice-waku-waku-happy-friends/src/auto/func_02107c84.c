#include "m2c.h"

M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_02150be0;
extern M2C_UNK data_02150bf0;

void *func_02107c84(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_5;
    s32 temp_r0_8;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_9;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r6;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_02150be0;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0x20) = &data_0214c99c;
            temp_r0                              = M2C_FIELD(temp_r4, s32 *, 0x24);
            if (temp_r0 != 0) {
                if (temp_r0 != 0) {
                    func_02062d8c();
                }
                M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x18) = &data_0214b4b0;
            temp_r0_2                            = M2C_FIELD(temp_r4, void ***, 0x1C);
            if (temp_r0_2 != NULL) {
                if (temp_r0_2 != NULL) {
                    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
                }
                M2C_FIELD(temp_r4, void ***, 0x1C) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x10) = &data_0213d6b4;
            temp_r0_3                            = M2C_FIELD(temp_r4, void ***, 0x14);
            if (temp_r0_3 != NULL) {
                if (temp_r0_3 != NULL) {
                    M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                }
                M2C_FIELD(temp_r4, void ***, 0x14) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_0213d6b4;
            temp_r0_4                         = M2C_FIELD(temp_r4, void ***, 0xC);
            if (temp_r0_4 != NULL) {
                if (temp_r0_4 != NULL) {
                    M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
                }
                M2C_FIELD(temp_r4, void ***, 0xC) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x14) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02150bf0;
    temp_r4_2                      = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r4_2 != NULL) {
        if (temp_r4_2 != NULL) {
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0x300) = &data_0214c99c;
            temp_r0_5                               = M2C_FIELD(temp_r4_2, s32 *, 0x304);
            if (temp_r0_5 != 0) {
                if (temp_r0_5 != 0) {
                    func_02062d8c();
                }
                M2C_FIELD(temp_r4_2, s32 *, 0x304) = 0;
            }
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0x2F8) = &data_0214c9ac;
            temp_r0_6                               = M2C_FIELD(temp_r4_2, void ***, 0x2FC);
            if (temp_r0_6 != NULL) {
                if (temp_r0_6 != NULL) {
                    M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
                }
                M2C_FIELD(temp_r4_2, void ***, 0x2FC) = NULL;
            }
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0x2F0) = &data_0214b4b0;
            temp_r0_7                               = M2C_FIELD(temp_r4_2, void ***, 0x2F4);
            if (temp_r0_7 != NULL) {
                if (temp_r0_7 != NULL) {
                    M2C_FIELD(*temp_r0_7, M2C_UNK(**)(), 4)(temp_r0_7);
                }
                M2C_FIELD(temp_r4_2, void ***, 0x2F4) = NULL;
            }
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0x18) = &data_0213db3c;
            temp_r0_8                              = M2C_FIELD(temp_r4_2, s32 *, 0x1C);
            if (temp_r0_8 != 0) {
                if (temp_r0_8 != 0) {
                    func_02062d8c();
                }
                M2C_FIELD(temp_r4_2, s32 *, 0x1C) = 0;
            }
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0x10) = &data_0213db4c;
            temp_r6                                = M2C_FIELD(temp_r4_2, void **, 0x14);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_0202f464(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r4_2, void **, 0x14) = NULL;
            }
            M2C_FIELD(temp_r4_2, M2C_UNK **, 8) = &data_0213d6b4;
            temp_r0_9                           = M2C_FIELD(temp_r4_2, void ***, 0xC);
            if (temp_r0_9 != NULL) {
                if (temp_r0_9 != NULL) {
                    M2C_FIELD(*temp_r0_9, M2C_UNK(**)(), 4)(temp_r0_9);
                }
                M2C_FIELD(temp_r4_2, void ***, 0xC) = NULL;
            }
            func_02062d8c(temp_r4_2);
        }
        M2C_FIELD(arg0, void **, 0xC) = NULL;
    }
    return arg0;
}
