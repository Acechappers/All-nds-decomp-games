#include "m2c.h"

M2C_UNK func_02029d7c(s32);                         /* extern */
M2C_UNK func_0202f464(s32);                         /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */

void *func_020f9c7c(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    func_02029d7c(arg0 + 0x3C);
    func_0202f464(arg0 + 0x1C);
    temp_r0 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 8) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0xC) = NULL;
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_r0_4 != NULL) {
        if (temp_r0_4 != NULL) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0x14) = NULL;
    }
    temp_r0_5 = M2C_FIELD(arg0, void ***, 0x18);
    if (temp_r0_5 != NULL) {
        if (temp_r0_5 != NULL) {
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
        }
        M2C_FIELD(arg0, void ***, 0x18) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
