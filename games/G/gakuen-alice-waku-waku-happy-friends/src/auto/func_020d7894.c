#include "m2c.h"

M2C_UNK func_0202f464();                      /* extern */
void *func_02062d74();                       /* extern */
M2C_UNK func_02062d8c();                      /* extern */
M2C_UNK func_020d7b38();                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_02149dc4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214e7d8;
extern M2C_UNK data_0214e7e8;

void *func_020d7894(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_5;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_6;
    void *temp_r0;
    void *temp_r0_7;
    void *temp_r5;
    void *temp_r7;

    M2C_FIELD(arg0, s32 *, 0)         = 1;
    M2C_FIELD(arg0, s32 *, 4)         = 8;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0214e7e8;
    M2C_FIELD(arg0, void **, 0xC)     = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0214e7d8;
    M2C_FIELD(arg0, void **, 0x14)    = NULL;
    temp_r0                           = func_02062d74(0x2D4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0)          = 1;
        M2C_FIELD(temp_r0, s32 *, 4)          = 8;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)     = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0xC)        = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10)  = &data_0213db4c;
        M2C_FIELD(temp_r0, s32 *, 0x14)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18)  = &data_0213db3c;
        M2C_FIELD(temp_r0, s32 *, 0x1C)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x2B4) = &data_0214b4b0;
        M2C_FIELD(temp_r0, s32 *, 0x2B8)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x2BC) = &data_0214c9ac;
        M2C_FIELD(temp_r0, s32 *, 0x2C0)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x2C4) = &data_0214c99c;
        M2C_FIELD(temp_r0, s32 *, 0x2C8)      = 0;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0 != temp_r5) {
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                M2C_FIELD(temp_r5, M2C_UNK **, 0x2C4) = &data_0214c99c;
                temp_r0_2                             = M2C_FIELD(temp_r5, s32 *, 0x2C8);
                if (temp_r0_2 != 0) {
                    if (temp_r0_2 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x2C8) = 0;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x2BC) = &data_0214c9ac;
                temp_r0_3                             = M2C_FIELD(temp_r5, void ***, 0x2C0);
                if (temp_r0_3 != NULL) {
                    if (temp_r0_3 != NULL) {
                        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x2C0) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x2B4) = &data_0214b4b0;
                temp_r0_4                             = M2C_FIELD(temp_r5, void ***, 0x2B8);
                if (temp_r0_4 != NULL) {
                    if (temp_r0_4 != NULL) {
                        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x2B8) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x18) = &data_0213db3c;
                temp_r0_5                            = M2C_FIELD(temp_r5, s32 *, 0x1C);
                if (temp_r0_5 != 0) {
                    if (temp_r0_5 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x1C) = 0;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x10) = &data_0213db4c;
                temp_r7                              = M2C_FIELD(temp_r5, void **, 0x14);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_0202f464(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r5, void **, 0x14) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 8) = &data_0213d6b4;
                temp_r0_6                         = M2C_FIELD(temp_r5, void ***, 0xC);
                if (temp_r0_6 != NULL) {
                    if (temp_r0_6 != NULL) {
                        M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
                    }
                    M2C_FIELD(temp_r5, void ***, 0xC) = NULL;
                }
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, void **, 0xC) = NULL;
        }
        M2C_FIELD(arg0, void **, 0xC) = temp_r0;
    }
    temp_r0_7 = func_02062d74(0x1C0);
    if (temp_r0_7 != NULL) {
        M2C_FIELD(temp_r0_7, s32 *, 0)          = 1;
        M2C_FIELD(temp_r0_7, s32 *, 4)          = 8;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 8)     = &data_0213d6b4;
        M2C_FIELD(temp_r0_7, s32 *, 0xC)        = 0;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0x10)  = &data_0213d6b4;
        M2C_FIELD(temp_r0_7, s32 *, 0x14)       = 0;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0x18)  = &data_0213e0f8;
        M2C_FIELD(temp_r0_7, s32 *, 0x1C)       = 0;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0x20)  = &data_0213db4c;
        M2C_FIELD(temp_r0_7, s32 *, 0x24)       = 0;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0x28)  = &data_0213db3c;
        M2C_FIELD(temp_r0_7, s32 *, 0x2C)       = 0;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0x15C) = &data_0214b4b0;
        M2C_FIELD(temp_r0_7, s32 *, 0x160)      = 0;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0x164) = &data_02149dc4;
        M2C_FIELD(temp_r0_7, s32 *, 0x168)      = 0;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0x16C) = &data_02149dc4;
        M2C_FIELD(temp_r0_7, s32 *, 0x170)      = 0;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0x174) = &data_0214c9ac;
        M2C_FIELD(temp_r0_7, s32 *, 0x178)      = 0;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0x17C) = &data_0214c99c;
        M2C_FIELD(temp_r0_7, s32 *, 0x180)      = 0;
    }
    if (temp_r0_7 != M2C_FIELD(arg0, void **, 0x14)) {
        func_020d7b38(arg0 + 0x10);
        M2C_FIELD(arg0, void **, 0x14) = temp_r0_7;
    }
    return arg0;
}
