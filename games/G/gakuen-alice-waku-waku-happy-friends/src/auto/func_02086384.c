#include "m2c.h"

M2C_UNK func_02028f38();                      /* extern */
M2C_UNK func_0202cefc();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_02149dc4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214b538;

void *func_02086384(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    void **temp_r0;
    void **temp_r0_3;
    void **temp_r0_5;
    void *temp_r4;
    void *temp_r6;
    void *temp_r6_2;
    void *temp_r6_3;

    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214b538;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0x428) = &data_02149dc4;
            temp_r6                               = M2C_FIELD(temp_r4, void **, 0x42C);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_0202cefc(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r4, void **, 0x42C) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x420) = &data_0214b4b0;
            temp_r0                               = M2C_FIELD(temp_r4, void ***, 0x424);
            if (temp_r0 != NULL) {
                if (temp_r0 != NULL) {
                    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
                }
                M2C_FIELD(temp_r4, void ***, 0x424) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x418) = &data_0213db4c;
            temp_r6_2                             = M2C_FIELD(temp_r4, void **, 0x41C);
            if (temp_r6_2 != NULL) {
                if (temp_r6_2 != NULL) {
                    func_0202f464(temp_r6_2);
                    func_02062d8c(temp_r6_2);
                }
                M2C_FIELD(temp_r4, void **, 0x41C) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x314) = &data_0213db3c;
            temp_r0_2                             = M2C_FIELD(temp_r4, s32 *, 0x318);
            if (temp_r0_2 != 0) {
                if (temp_r0_2 != 0) {
                    func_02062d8c();
                }
                M2C_FIELD(temp_r4, s32 *, 0x318) = 0;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x30C) = &data_0213d6b4;
            temp_r0_3                             = M2C_FIELD(temp_r4, void ***, 0x310);
            if (temp_r0_3 != NULL) {
                if (temp_r0_3 != NULL) {
                    M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                }
                M2C_FIELD(temp_r4, void ***, 0x310) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x10) = &data_0213db3c;
            temp_r0_4                            = M2C_FIELD(temp_r4, s32 *, 0x14);
            if (temp_r0_4 != 0) {
                if (temp_r0_4 != 0) {
                    func_02062d8c();
                }
                M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_0213d6a4;
            temp_r6_3                         = M2C_FIELD(temp_r4, void **, 0xC);
            if (temp_r6_3 != NULL) {
                if (temp_r6_3 != NULL) {
                    func_02028f38(temp_r6_3);
                    func_02062d8c(temp_r6_3);
                }
                M2C_FIELD(temp_r4, void **, 0xC) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0213d6b4;
            temp_r0_5                         = M2C_FIELD(temp_r4, void ***, 4);
            if (temp_r0_5 != NULL) {
                if (temp_r0_5 != NULL) {
                    M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
                }
                M2C_FIELD(temp_r4, void ***, 4) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x24) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
