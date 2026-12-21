#include "m2c.h"

M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
M2C_UNK func_020e678c();                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214ef4c;
extern M2C_UNK data_0214ef5c;
extern M2C_UNK data_0214efa4;

void *func_020e55c8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_5;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_6;
    void *temp_r4;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r7;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214efa4;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0x10) = &data_0214ef4c;
            temp_r5                              = M2C_FIELD(temp_r4, void **, 0x14);
            if (temp_r5 != NULL) {
                if (temp_r5 != NULL) {
                    func_020e678c(temp_r5);
                    func_02062d8c(temp_r5);
                }
                M2C_FIELD(temp_r4, void **, 0x14) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_0214ef5c;
            temp_r5_2                         = M2C_FIELD(temp_r4, void **, 0xC);
            if (temp_r5_2 != NULL) {
                if (temp_r5_2 != NULL) {
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0x434) = &data_0214c99c;
                    temp_r0                                 = M2C_FIELD(temp_r5_2, s32 *, 0x438);
                    if (temp_r0 != 0) {
                        if (temp_r0 != 0) {
                            func_02062d8c();
                        }
                        M2C_FIELD(temp_r5_2, s32 *, 0x438) = 0;
                    }
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0x42C) = &data_0214c99c;
                    temp_r0_2                               = M2C_FIELD(temp_r5_2, s32 *, 0x430);
                    if (temp_r0_2 != 0) {
                        if (temp_r0_2 != 0) {
                            func_02062d8c();
                        }
                        M2C_FIELD(temp_r5_2, s32 *, 0x430) = 0;
                    }
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0x424) = &data_0214c9ac;
                    temp_r0_3                               = M2C_FIELD(temp_r5_2, void ***, 0x428);
                    if (temp_r0_3 != NULL) {
                        if (temp_r0_3 != NULL) {
                            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                        }
                        M2C_FIELD(temp_r5_2, void ***, 0x428) = NULL;
                    }
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0x41C) = &data_0214b4b0;
                    temp_r0_4                               = M2C_FIELD(temp_r5_2, void ***, 0x420);
                    if (temp_r0_4 != NULL) {
                        if (temp_r0_4 != NULL) {
                            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
                        }
                        M2C_FIELD(temp_r5_2, void ***, 0x420) = NULL;
                    }
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0x18) = &data_0213db3c;
                    temp_r0_5                              = M2C_FIELD(temp_r5_2, s32 *, 0x1C);
                    if (temp_r0_5 != 0) {
                        if (temp_r0_5 != 0) {
                            func_02062d8c();
                        }
                        M2C_FIELD(temp_r5_2, s32 *, 0x1C) = 0;
                    }
                    M2C_FIELD(temp_r5_2, M2C_UNK **, 0x10) = &data_0213db4c;
                    temp_r7                                = M2C_FIELD(temp_r5_2, void **, 0x14);
                    if (temp_r7 != NULL) {
                        if (temp_r7 != NULL) {
                            func_0202f464(temp_r7);
                            func_02062d8c(temp_r7);
                        }
                        M2C_FIELD(temp_r5_2, void **, 0x14) = NULL;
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
    func_02062d8c(arg0);
    return arg0;
}
