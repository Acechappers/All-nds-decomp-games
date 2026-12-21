#include "m2c.h"

M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214d214;
extern M2C_UNK data_0214d224;
extern M2C_UNK data_0214d234;

void *func_0209ce44(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    M2C_FIELD(arg0, M2C_UNK **, 0x154) = &data_0214c9ac;
    temp_r0                            = M2C_FIELD(arg0, void ***, 0x158);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x158) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x14C) = &data_0214d214;
    if (M2C_FIELD(arg0, s32 *, 0x150) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 0x150) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x144) = &data_0214d224;
    temp_r0_2                          = M2C_FIELD(arg0, void ***, 0x148);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 8)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x148) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x13C) = &data_0214d234;
    temp_r0_3                          = M2C_FIELD(arg0, void ***, 0x140);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 8)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x140) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
