#include "m2c.h"

s32 func_02027668();                             /* extern */
s32 *func_0202776c();                       /* extern */
M2C_UNK func_02027e80();                      /* extern */
M2C_UNK func_02028f38();                         /* extern */
M2C_UNK func_0202f464();                         /* extern */
M2C_UNK func_02062d8c();                         /* extern */
M2C_UNK func_02062d98();                         /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;

void *func_020b086c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r5;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_5;
    void **temp_r0_6;

    var_r5 = 0;
    if (func_02027668(arg0 + 0x20) > 0) {
        do {
            func_02062d98(*func_0202776c(arg0 + 0x20, var_r5));
            var_r5 += 1;
        } while (var_r5 < func_02027668(arg0 + 0x20));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x140) = &data_0214c99c;
    temp_r0                            = M2C_FIELD(arg0, s32 *, 0x144);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x144) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0214c9ac;
    temp_r0_2                          = M2C_FIELD(arg0, void ***, 0x13C);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x13C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x130) = &data_0214b4b0;
    temp_r0_3                          = M2C_FIELD(arg0, void ***, 0x134);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x134) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0213db3c;
    temp_r0_4                         = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r0_4 != 0) {
        if (temp_r0_4 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0213db4c;
    temp_r5                           = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0202f464(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    func_02027e80(arg0 + 0x20);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0213d6a4;
    temp_r5_2                         = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_02028f38(temp_r5_2);
            func_02062d8c(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0213d6a4;
    temp_r5_3                         = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r5_3 != 0) {
        if (temp_r5_3 != 0) {
            func_02028f38(temp_r5_3);
            func_02062d8c(temp_r5_3);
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
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213e0f8;
    temp_r0_6                      = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0_6 != NULL) {
        if (temp_r0_6 != NULL) {
            M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
        }
        M2C_FIELD(arg0, void ***, 4) = NULL;
    }
    return arg0;
}
