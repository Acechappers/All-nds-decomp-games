#include "m2c.h"

M2C_UNK func_0202f464();                         /* extern */
M2C_UNK func_0205b204(); /* extern */
M2C_UNK func_02062d8c();                         /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;

void *func_020faff8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r5;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_5;
    void **temp_r0_6;

    func_0205b204(0, 0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x160) = &data_0214c99c;
    temp_r0                            = M2C_FIELD(arg0, s32 *, 0x164);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x164) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x158) = &data_0214c9ac;
    temp_r0_2                          = M2C_FIELD(arg0, void ***, 0x15C);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x15C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x150) = &data_0214b4b0;
    temp_r0_3                          = M2C_FIELD(arg0, void ***, 0x154);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x154) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0213db3c;
    temp_r0_4                         = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0_4 != 0) {
        if (temp_r0_4 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0213db4c;
    temp_r5                           = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0202f464(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0213e0f8;
    temp_r0_5                      = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0_5 != NULL) {
        if (temp_r0_5 != NULL) {
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
        }
        M2C_FIELD(arg0, void ***, 0xC) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213d6b4;
    temp_r0_6                      = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0_6 != NULL) {
        if (temp_r0_6 != NULL) {
            M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
        }
        M2C_FIELD(arg0, void ***, 4) = NULL;
    }
    return arg0;
}
