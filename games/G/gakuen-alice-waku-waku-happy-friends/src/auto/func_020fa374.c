#include "m2c.h"

M2C_UNK func_0205b1dc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02062d8c();                            /* extern */
M2C_UNK func_020fa9c0(s32);                         /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;

void *func_020fa374(void *arg0) {
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    func_0205b1dc(0, 0, 0, 0);
    func_020fa9c0(arg0 + 0x30);
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214c99c;
    temp_r0                           = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0214c9ac;
    temp_r0_2                         = M2C_FIELD(arg0, void ***, 0x1C);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x1C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0214b4b0;
    temp_r0_3                         = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x14) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0213d6b4;
    temp_r0_4                      = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0_4 != NULL) {
        if (temp_r0_4 != NULL) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0xC) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213d6b4;
    temp_r0_5                      = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0_5 != NULL) {
        if (temp_r0_5 != NULL) {
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
        }
        M2C_FIELD(arg0, void ***, 4) = NULL;
    }
    return arg0;
}
