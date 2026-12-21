#include "m2c.h"

M2C_UNK func_0202cefc();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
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

void *func_020d5210(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_11;
    s32 temp_r0_4;
    s32 temp_r0_8;
    void **temp_r0_10;
    void **temp_r0_12;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_9;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r6;
    void *temp_r6_2;
    void *temp_r6_3;
    void *temp_r6_4;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0214e7d8;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0x17C) = &data_0214c99c;
            temp_r0                               = M2C_FIELD(temp_r4, s32 *, 0x180);
            if (temp_r0 != 0) {
                if (temp_r0 != 0) {
                    func_02062d8c();
                }
                M2C_FIELD(temp_r4, s32 *, 0x180) = 0;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x174) = &data_0214c9ac;
            temp_r0_2                             = M2C_FIELD(temp_r4, void ***, 0x178);
            if (temp_r0_2 != NULL) {
                if (temp_r0_2 != NULL) {
                    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
                }
                M2C_FIELD(temp_r4, void ***, 0x178) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x16C) = &data_02149dc4;
            temp_r6                               = M2C_FIELD(temp_r4, void **, 0x170);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_0202cefc(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r4, void **, 0x170) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x164) = &data_02149dc4;
            temp_r6_2                             = M2C_FIELD(temp_r4, void **, 0x168);
            if (temp_r6_2 != NULL) {
                if (temp_r6_2 != NULL) {
                    func_0202cefc(temp_r6_2);
                    func_02062d8c(temp_r6_2);
                }
                M2C_FIELD(temp_r4, void **, 0x168) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x15C) = &data_0214b4b0;
            temp_r0_3                             = M2C_FIELD(temp_r4, void ***, 0x160);
            if (temp_r0_3 != NULL) {
                if (temp_r0_3 != NULL) {
                    M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                }
                M2C_FIELD(temp_r4, void ***, 0x160) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x28) = &data_0213db3c;
            temp_r0_4                            = M2C_FIELD(temp_r4, s32 *, 0x2C);
            if (temp_r0_4 != 0) {
                if (temp_r0_4 != 0) {
                    func_02062d8c();
                }
                M2C_FIELD(temp_r4, s32 *, 0x2C) = 0;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x20) = &data_0213db4c;
            temp_r6_3                            = M2C_FIELD(temp_r4, void **, 0x24);
            if (temp_r6_3 != NULL) {
                if (temp_r6_3 != NULL) {
                    func_0202f464(temp_r6_3);
                    func_02062d8c(temp_r6_3);
                }
                M2C_FIELD(temp_r4, void **, 0x24) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x18) = &data_0213e0f8;
            temp_r0_5                            = M2C_FIELD(temp_r4, void ***, 0x1C);
            if (temp_r0_5 != NULL) {
                if (temp_r0_5 != NULL) {
                    M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
                }
                M2C_FIELD(temp_r4, void ***, 0x1C) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x10) = &data_0213d6b4;
            temp_r0_6                            = M2C_FIELD(temp_r4, void ***, 0x14);
            if (temp_r0_6 != NULL) {
                if (temp_r0_6 != NULL) {
                    M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
                }
                M2C_FIELD(temp_r4, void ***, 0x14) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_0213d6b4;
            temp_r0_7                         = M2C_FIELD(temp_r4, void ***, 0xC);
            if (temp_r0_7 != NULL) {
                if (temp_r0_7 != NULL) {
                    M2C_FIELD(*temp_r0_7, M2C_UNK(**)(), 4)(temp_r0_7);
                }
                M2C_FIELD(temp_r4, void ***, 0xC) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x14) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0214e7e8;
    temp_r4_2                      = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r4_2 != NULL) {
        if (temp_r4_2 != NULL) {
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0x2C4) = &data_0214c99c;
            temp_r0_8                               = M2C_FIELD(temp_r4_2, s32 *, 0x2C8);
            if (temp_r0_8 != 0) {
                if (temp_r0_8 != 0) {
                    func_02062d8c();
                }
                M2C_FIELD(temp_r4_2, s32 *, 0x2C8) = 0;
            }
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0x2BC) = &data_0214c9ac;
            temp_r0_9                               = M2C_FIELD(temp_r4_2, void ***, 0x2C0);
            if (temp_r0_9 != NULL) {
                if (temp_r0_9 != NULL) {
                    M2C_FIELD(*temp_r0_9, M2C_UNK(**)(), 4)(temp_r0_9);
                }
                M2C_FIELD(temp_r4_2, void ***, 0x2C0) = NULL;
            }
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0x2B4) = &data_0214b4b0;
            temp_r0_10                              = M2C_FIELD(temp_r4_2, void ***, 0x2B8);
            if (temp_r0_10 != NULL) {
                if (temp_r0_10 != NULL) {
                    M2C_FIELD(*temp_r0_10, M2C_UNK(**)(), 4)(temp_r0_10);
                }
                M2C_FIELD(temp_r4_2, void ***, 0x2B8) = NULL;
            }
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0x18) = &data_0213db3c;
            temp_r0_11                             = M2C_FIELD(temp_r4_2, s32 *, 0x1C);
            if (temp_r0_11 != 0) {
                if (temp_r0_11 != 0) {
                    func_02062d8c();
                }
                M2C_FIELD(temp_r4_2, s32 *, 0x1C) = 0;
            }
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0x10) = &data_0213db4c;
            temp_r6_4                              = M2C_FIELD(temp_r4_2, void **, 0x14);
            if (temp_r6_4 != NULL) {
                if (temp_r6_4 != NULL) {
                    func_0202f464(temp_r6_4);
                    func_02062d8c(temp_r6_4);
                }
                M2C_FIELD(temp_r4_2, void **, 0x14) = NULL;
            }
            M2C_FIELD(temp_r4_2, M2C_UNK **, 8) = &data_0213d6b4;
            temp_r0_12                          = M2C_FIELD(temp_r4_2, void ***, 0xC);
            if (temp_r0_12 != NULL) {
                if (temp_r0_12 != NULL) {
                    M2C_FIELD(*temp_r0_12, M2C_UNK(**)(), 4)(temp_r0_12);
                }
                M2C_FIELD(temp_r4_2, void ***, 0xC) = NULL;
            }
            func_02062d8c(temp_r4_2);
        }
        M2C_FIELD(arg0, void **, 0xC) = NULL;
    }
    return arg0;
}
