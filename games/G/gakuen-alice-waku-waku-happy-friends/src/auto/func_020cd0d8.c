#include "m2c.h"

M2C_UNK func_0202f464();                         /* extern */
M2C_UNK func_0205b1dc(); /* extern */
M2C_UNK func_0205b204(); /* extern */
M2C_UNK func_02062d8c();                         /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;

void *func_020cd0d8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r5;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;

    func_0205b1dc(0, 0, 0, 0);
    func_0205b204(0, 0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0xF4) = &data_0214c99c;
    temp_r0                           = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xEC) = &data_0214c9ac;
    temp_r0_2                         = M2C_FIELD(arg0, void ***, 0xF0);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0xF0) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xE4) = &data_0214b4b0;
    temp_r0_3                         = M2C_FIELD(arg0, void ***, 0xE8);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0xE8) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0213db3c;
    temp_r0_4                         = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0_4 != 0) {
        if (temp_r0_4 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0213db4c;
    temp_r5                           = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0202f464(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0213d6b4;
    temp_r0_5                         = M2C_FIELD(arg0, void ***, 0x1C);
    if (temp_r0_5 != NULL) {
        if (temp_r0_5 != NULL) {
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
        }
        M2C_FIELD(arg0, void ***, 0x1C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0213d6b4;
    temp_r0_6                         = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_r0_6 != NULL) {
        if (temp_r0_6 != NULL) {
            M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
        }
        M2C_FIELD(arg0, void ***, 0x14) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0213d6b4;
    temp_r0_7                      = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0_7 != NULL) {
        if (temp_r0_7 != NULL) {
            M2C_FIELD(*temp_r0_7, M2C_UNK(**)(), 4)(temp_r0_7);
        }
        M2C_FIELD(arg0, void ***, 0xC) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213d6b4;
    temp_r0_8                      = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0_8 != NULL) {
        if (temp_r0_8 != NULL) {
            M2C_FIELD(*temp_r0_8, M2C_UNK(**)(), 4)(temp_r0_8);
        }
        M2C_FIELD(arg0, void ***, 4) = NULL;
    }
    return arg0;
}
