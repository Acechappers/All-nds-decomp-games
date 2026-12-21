#include "m2c.h"

M2C_UNK func_02028f38();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
void *func_02062d74();                       /* extern */
M2C_UNK func_02062d8c();                      /* extern */
M2C_UNK func_02088624();                         /* extern */
M2C_UNK func_020b78f4();                      /* extern */
M2C_UNK func_020bae80();                      /* extern */
M2C_UNK func_020baea0();                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_02149dc4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214b710;
extern M2C_UNK data_0214b720;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;

void *func_020ba938(void *arg0) {
    s32 temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void *temp_r0;
    void *temp_r0_5;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r7;
    void *temp_r7_2;
    void *temp_r7_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214b720;
    M2C_FIELD(arg0, void **, 4)    = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0214b710;
    M2C_FIELD(arg0, void **, 0xC)  = NULL;
    temp_r0                        = func_02062d74(0x420);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0213e0f8;
        M2C_FIELD(temp_r0, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)    = &data_0213e0f8;
        M2C_FIELD(temp_r0, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0x14)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0x1C)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x20) = &data_0213db4c;
        M2C_FIELD(temp_r0, s32 *, 0x24)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x28) = &data_0213db3c;
        M2C_FIELD(temp_r0, s32 *, 0x2C)      = 0;
        func_020baea0(temp_r0 + 0x3F0);
    }
    temp_r5 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != temp_r5) {
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                func_02088624(temp_r5 + 0x3F0);
                M2C_FIELD(temp_r5, M2C_UNK **, 0x28) = &data_0213db3c;
                temp_r0_2                            = M2C_FIELD(temp_r5, s32 *, 0x2C);
                if (temp_r0_2 != 0) {
                    if (temp_r0_2 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x2C) = 0;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x20) = &data_0213db4c;
                temp_r7                              = M2C_FIELD(temp_r5, void **, 0x24);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_0202f464(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r5, void **, 0x24) = NULL;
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
                M2C_FIELD(temp_r5, M2C_UNK **, 8) = &data_0213e0f8;
                temp_r0_3                         = M2C_FIELD(temp_r5, void ***, 0xC);
                if (temp_r0_3 != NULL) {
                    if (temp_r0_3 != NULL) {
                        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                    }
                    M2C_FIELD(temp_r5, void ***, 0xC) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0) = &data_0213e0f8;
                temp_r0_4                         = M2C_FIELD(temp_r5, void ***, 4);
                if (temp_r0_4 != NULL) {
                    if (temp_r0_4 != NULL) {
                        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
                    }
                    M2C_FIELD(temp_r5, void ***, 4) = NULL;
                }
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, void **, 4) = NULL;
        }
        M2C_FIELD(arg0, void **, 4) = temp_r0;
    }
    temp_r0_5 = func_02062d74(0x730);
    if (temp_r0_5 != NULL) {
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0)    = &data_0213e0f8;
        M2C_FIELD(temp_r0_5, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 8)    = &data_0213e0f8;
        M2C_FIELD(temp_r0_5, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0x10) = &data_0213db4c;
        M2C_FIELD(temp_r0_5, s32 *, 0x14)      = 0;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0x18) = &data_0213db3c;
        M2C_FIELD(temp_r0_5, s32 *, 0x1C)      = 0;
        func_020baea0(temp_r0_5 + 0x20);
        func_020bae80(temp_r0_5 + 0x30);
        func_020bae80(temp_r0_5 + 0x40);
        func_020bae80(temp_r0_5 + 0x50);
        func_020bae80(temp_r0_5 + 0x60);
        func_020bae80(temp_r0_5 + 0x70);
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0x698) = &data_0214b4b0;
        M2C_FIELD(temp_r0_5, s32 *, 0x69C)      = 0;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0x6A0) = &data_02149dc4;
        M2C_FIELD(temp_r0_5, s32 *, 0x6A4)      = 0;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0x6A8) = &data_02149dc4;
        M2C_FIELD(temp_r0_5, s32 *, 0x6AC)      = 0;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0x6B0) = &data_02149dc4;
        M2C_FIELD(temp_r0_5, s32 *, 0x6B4)      = 0;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0x6B8) = &data_0214c9ac;
        M2C_FIELD(temp_r0_5, s32 *, 0x6BC)      = 0;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0x6C0) = &data_0214c99c;
        M2C_FIELD(temp_r0_5, s32 *, 0x6C4)      = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0_5 != temp_r5_2) {
        if (temp_r5_2 != NULL) {
            if (temp_r5_2 != NULL) {
                func_020b78f4(temp_r5_2);
                func_02062d8c(temp_r5_2);
            }
            M2C_FIELD(arg0, void **, 0xC) = NULL;
        }
        M2C_FIELD(arg0, void **, 0xC) = temp_r0_5;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
