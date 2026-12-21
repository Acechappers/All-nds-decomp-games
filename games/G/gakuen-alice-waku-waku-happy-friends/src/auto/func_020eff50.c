#include "m2c.h"

M2C_UNK func_02028f38();                      /* extern */
M2C_UNK func_0202cefc();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
void *func_02062d74();                       /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_02149dc4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214f1d0;
extern M2C_UNK data_0214f1e0;

void *func_020eff50(void *arg0) {
    s32 temp_r0_11;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r0_9;
    void **temp_r0_10;
    void **temp_r0_12;
    void **temp_r0_13;
    void **temp_r0_14;
    void **temp_r0_15;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_6;
    void **temp_r0_7;
    void *temp_r0;
    void *temp_r0_8;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r7;
    void *temp_r7_2;
    void *temp_r7_3;
    void *temp_r7_4;
    void *temp_r7_5;

    M2C_FIELD(arg0, s32 *, 0)         = 1;
    M2C_FIELD(arg0, s32 *, 4)         = 8;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0214f1e0;
    M2C_FIELD(arg0, void **, 0xC)     = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0214f1d0;
    M2C_FIELD(arg0, void **, 0x14)    = NULL;
    temp_r0                           = func_02062d74(0x518);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0)          = 1;
        M2C_FIELD(temp_r0, s32 *, 4)          = 8;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)     = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0xC)        = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10)  = &data_0213e0f8;
        M2C_FIELD(temp_r0, s32 *, 0x14)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18)  = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0x1C)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x20)  = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0x24)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x28)  = &data_0213db4c;
        M2C_FIELD(temp_r0, s32 *, 0x2C)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x30)  = &data_0213db3c;
        M2C_FIELD(temp_r0, s32 *, 0x34)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x4E8) = &data_0214b4b0;
        M2C_FIELD(temp_r0, s32 *, 0x4EC)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x4F0) = &data_0214c9ac;
        M2C_FIELD(temp_r0, s32 *, 0x4F4)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x4F8) = &data_0214c99c;
        M2C_FIELD(temp_r0, s32 *, 0x4FC)      = 0;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0 != temp_r5) {
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                M2C_FIELD(temp_r5, M2C_UNK **, 0x4F8) = &data_0214c99c;
                temp_r0_2                             = M2C_FIELD(temp_r5, s32 *, 0x4FC);
                if (temp_r0_2 != 0) {
                    if (temp_r0_2 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x4FC) = 0;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x4F0) = &data_0214c9ac;
                temp_r0_3                             = M2C_FIELD(temp_r5, void ***, 0x4F4);
                if (temp_r0_3 != NULL) {
                    if (temp_r0_3 != NULL) {
                        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x4F4) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x4E8) = &data_0214b4b0;
                temp_r0_4                             = M2C_FIELD(temp_r5, void ***, 0x4EC);
                if (temp_r0_4 != NULL) {
                    if (temp_r0_4 != NULL) {
                        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x4EC) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x30) = &data_0213db3c;
                temp_r0_5                            = M2C_FIELD(temp_r5, s32 *, 0x34);
                if (temp_r0_5 != 0) {
                    if (temp_r0_5 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x34) = 0;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x28) = &data_0213db4c;
                temp_r7                              = M2C_FIELD(temp_r5, void **, 0x2C);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_0202f464(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r5, void **, 0x2C) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x20) = &data_0213d6a4;
                temp_r7_2                            = M2C_FIELD(temp_r5, void **, 0x24);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_02028f38(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r5, void **, 0x24) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x18) = &data_0213d6a4;
                temp_r7_3                            = M2C_FIELD(temp_r5, void **, 0x1C);
                if (temp_r7_3 != NULL) {
                    if (temp_r7_3 != NULL) {
                        func_02028f38(temp_r7_3);
                        func_02062d8c(temp_r7_3);
                    }
                    M2C_FIELD(temp_r5, void **, 0x1C) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x10) = &data_0213e0f8;
                temp_r0_6                            = M2C_FIELD(temp_r5, void ***, 0x14);
                if (temp_r0_6 != NULL) {
                    if (temp_r0_6 != NULL) {
                        M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x14) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 8) = &data_0213d6b4;
                temp_r0_7                         = M2C_FIELD(temp_r5, void ***, 0xC);
                if (temp_r0_7 != NULL) {
                    if (temp_r0_7 != NULL) {
                        M2C_FIELD(*temp_r0_7, M2C_UNK(**)(), 4)(temp_r0_7);
                    }
                    M2C_FIELD(temp_r5, void ***, 0xC) = NULL;
                }
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, void **, 0xC) = NULL;
        }
        M2C_FIELD(arg0, void **, 0xC) = temp_r0;
    }
    temp_r0_8 = func_02062d74(0x138);
    if (temp_r0_8 != NULL) {
        M2C_FIELD(temp_r0_8, s32 *, 0)         = 1;
        M2C_FIELD(temp_r0_8, s32 *, 4)         = 8;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 8)    = &data_0213d6b4;
        M2C_FIELD(temp_r0_8, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0x10) = &data_0213d6b4;
        M2C_FIELD(temp_r0_8, s32 *, 0x14)      = 0;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0x18) = &data_0213e0f8;
        M2C_FIELD(temp_r0_8, s32 *, 0x1C)      = 0;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0x20) = &data_0213e0f8;
        M2C_FIELD(temp_r0_8, s32 *, 0x24)      = 0;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0x28) = &data_0213db4c;
        M2C_FIELD(temp_r0_8, s32 *, 0x2C)      = 0;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0x30) = &data_0213db3c;
        M2C_FIELD(temp_r0_8, s32 *, 0x34)      = 0;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0xEC) = &data_0214b4b0;
        M2C_FIELD(temp_r0_8, s32 *, 0xF0)      = 0;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0xF4) = &data_02149dc4;
        M2C_FIELD(temp_r0_8, s32 *, 0xF8)      = 0;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0xFC) = &data_0214c99c;
        M2C_FIELD(temp_r0_8, s32 *, 0x100)     = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r0_8 != temp_r5_2) {
        if (temp_r5_2 != NULL) {
            if (temp_r5_2 != NULL) {
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0xFC) = &data_0214c99c;
                temp_r0_9                              = M2C_FIELD(temp_r5_2, s32 *, 0x100);
                if (temp_r0_9 != 0) {
                    if (temp_r0_9 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5_2, s32 *, 0x100) = 0;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0xF4) = &data_02149dc4;
                temp_r7_4                              = M2C_FIELD(temp_r5_2, void **, 0xF8);
                if (temp_r7_4 != NULL) {
                    if (temp_r7_4 != NULL) {
                        func_0202cefc(temp_r7_4);
                        func_02062d8c(temp_r7_4);
                    }
                    M2C_FIELD(temp_r5_2, void **, 0xF8) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0xEC) = &data_0214b4b0;
                temp_r0_10                             = M2C_FIELD(temp_r5_2, void ***, 0xF0);
                if (temp_r0_10 != NULL) {
                    if (temp_r0_10 != NULL) {
                        M2C_FIELD(*temp_r0_10, M2C_UNK(**)(), 4)(temp_r0_10);
                    }
                    M2C_FIELD(temp_r5_2, void ***, 0xF0) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x30) = &data_0213db3c;
                temp_r0_11                             = M2C_FIELD(temp_r5_2, s32 *, 0x34);
                if (temp_r0_11 != 0) {
                    if (temp_r0_11 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5_2, s32 *, 0x34) = 0;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x28) = &data_0213db4c;
                temp_r7_5                              = M2C_FIELD(temp_r5_2, void **, 0x2C);
                if (temp_r7_5 != NULL) {
                    if (temp_r7_5 != NULL) {
                        func_0202f464(temp_r7_5);
                        func_02062d8c(temp_r7_5);
                    }
                    M2C_FIELD(temp_r5_2, void **, 0x2C) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x20) = &data_0213e0f8;
                temp_r0_12                             = M2C_FIELD(temp_r5_2, void ***, 0x24);
                if (temp_r0_12 != NULL) {
                    if (temp_r0_12 != NULL) {
                        M2C_FIELD(*temp_r0_12, M2C_UNK(**)(), 4)(temp_r0_12);
                    }
                    M2C_FIELD(temp_r5_2, void ***, 0x24) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x18) = &data_0213e0f8;
                temp_r0_13                             = M2C_FIELD(temp_r5_2, void ***, 0x1C);
                if (temp_r0_13 != NULL) {
                    if (temp_r0_13 != NULL) {
                        M2C_FIELD(*temp_r0_13, M2C_UNK(**)(), 4)(temp_r0_13);
                    }
                    M2C_FIELD(temp_r5_2, void ***, 0x1C) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 0x10) = &data_0213d6b4;
                temp_r0_14                             = M2C_FIELD(temp_r5_2, void ***, 0x14);
                if (temp_r0_14 != NULL) {
                    if (temp_r0_14 != NULL) {
                        M2C_FIELD(*temp_r0_14, M2C_UNK(**)(), 4)(temp_r0_14);
                    }
                    M2C_FIELD(temp_r5_2, void ***, 0x14) = NULL;
                }
                M2C_FIELD(temp_r5_2, M2C_UNK **, 8) = &data_0213d6b4;
                temp_r0_15                          = M2C_FIELD(temp_r5_2, void ***, 0xC);
                if (temp_r0_15 != NULL) {
                    if (temp_r0_15 != NULL) {
                        M2C_FIELD(*temp_r0_15, M2C_UNK(**)(), 4)(temp_r0_15);
                    }
                    M2C_FIELD(temp_r5_2, void ***, 0xC) = NULL;
                }
                func_02062d8c(temp_r5_2);
            }
            M2C_FIELD(arg0, void **, 0x14) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x14) = temp_r0_8;
    }
    return arg0;
}
