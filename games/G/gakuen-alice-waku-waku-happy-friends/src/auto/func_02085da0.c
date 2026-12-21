#include "m2c.h"

M2C_UNK func_02028f38();                      /* extern */
M2C_UNK func_0202cefc();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74();                           /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_02149dc4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214b500;
extern M2C_UNK data_0214b538;

void *func_02085da0(void *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_5;
    void **temp_r0_2;
    void **temp_r0_4;
    void **temp_r0_6;
    void *temp_r0;
    void *temp_r5;
    void *temp_r7;
    void *temp_r7_2;
    void *temp_r7_3;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214b500;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214b538;
    M2C_FIELD(arg0, void **, 0x24)    = NULL;
    temp_r0                           = func_02062d74(0x448);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0)     = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 4)          = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)     = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0xC)        = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10)  = &data_0213db3c;
        M2C_FIELD(temp_r0, s32 *, 0x14)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x30C) = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0x310)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x314) = &data_0213db3c;
        M2C_FIELD(temp_r0, s32 *, 0x318)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x418) = &data_0213db4c;
        M2C_FIELD(temp_r0, s32 *, 0x41C)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x420) = &data_0214b4b0;
        M2C_FIELD(temp_r0, s32 *, 0x424)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x428) = &data_02149dc4;
        M2C_FIELD(temp_r0, s32 *, 0x42C)      = 0;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r0 != temp_r5) {
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                M2C_FIELD(temp_r5, M2C_UNK **, 0x428) = &data_02149dc4;
                temp_r7                               = M2C_FIELD(temp_r5, void **, 0x42C);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_0202cefc(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r5, void **, 0x42C) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x420) = &data_0214b4b0;
                temp_r0_2                             = M2C_FIELD(temp_r5, void ***, 0x424);
                if (temp_r0_2 != NULL) {
                    if (temp_r0_2 != NULL) {
                        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x424) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x418) = &data_0213db4c;
                temp_r7_2                             = M2C_FIELD(temp_r5, void **, 0x41C);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_0202f464(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r5, void **, 0x41C) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x314) = &data_0213db3c;
                temp_r0_3                             = M2C_FIELD(temp_r5, s32 *, 0x318);
                if (temp_r0_3 != 0) {
                    if (temp_r0_3 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x318) = 0;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x30C) = &data_0213d6b4;
                temp_r0_4                             = M2C_FIELD(temp_r5, void ***, 0x310);
                if (temp_r0_4 != NULL) {
                    if (temp_r0_4 != NULL) {
                        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x310) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x10) = &data_0213db3c;
                temp_r0_5                            = M2C_FIELD(temp_r5, s32 *, 0x14);
                if (temp_r0_5 != 0) {
                    if (temp_r0_5 != 0) {
                        func_02062d8c();
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x14) = 0;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 8) = &data_0213d6a4;
                temp_r7_3                         = M2C_FIELD(temp_r5, void **, 0xC);
                if (temp_r7_3 != NULL) {
                    if (temp_r7_3 != NULL) {
                        func_02028f38(temp_r7_3);
                        func_02062d8c(temp_r7_3);
                    }
                    M2C_FIELD(temp_r5, void **, 0xC) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0) = &data_0213d6b4;
                temp_r0_6                         = M2C_FIELD(temp_r5, void ***, 4);
                if (temp_r0_6 != NULL) {
                    if (temp_r0_6 != NULL) {
                        M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
                    }
                    M2C_FIELD(temp_r5, void ***, 4) = NULL;
                }
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, void **, 0x24) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x24) = temp_r0;
    }
    return arg0;
}
