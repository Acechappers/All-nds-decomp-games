#include "m2c.h"

M2C_UNK func_02055a60();                            /* extern */
M2C_UNK func_0205b1dc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02062d8c();                            /* extern */

void func_02032900(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    func_0205b1dc(0, 0, 0, 0);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x1C);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_02062d8c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_02062d8c();
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x28);
    if (temp_r0_2 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
            func_02055a60();
        } else if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
    }
    M2C_FIELD(arg0, void ***, 0x1C) = NULL;
    M2C_FIELD(arg0, s32 *, 0x20)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24)    = 0;
    M2C_FIELD(arg0, void ***, 0x28) = NULL;
}
