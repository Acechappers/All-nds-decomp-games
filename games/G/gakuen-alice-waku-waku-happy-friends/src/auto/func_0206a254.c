#include "m2c.h"

void **func_02058304(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02058670(void **, M2C_UNK);            /* extern */
void **func_02062d74(M2C_UNK);                      /* extern */

void func_0206a254(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **var_r5;
    void **var_r5_2;

    temp_r0 = func_02062d74(8);
    var_r5  = temp_r0;
    if (var_r5 != NULL) {
        var_r5 = func_02058304(temp_r0, 6, 0, 0, 0, 0, 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x8C);
    if (var_r5 != temp_r0_2) {
        if (temp_r0_2 != NULL) {
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 0x8C) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x8C) = var_r5;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x8C), 3);
    temp_r0_3 = func_02062d74(8);
    var_r5_2  = temp_r0_3;
    if (var_r5_2 != NULL) {
        var_r5_2 = func_02058304(temp_r0_3, 5, 0, 2, 0, 4, 5);
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x84);
    if (var_r5_2 != temp_r0_4) {
        if (temp_r0_4 != NULL) {
            if (temp_r0_4 != NULL) {
                M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
            }
            M2C_FIELD(arg0, void ***, 0x84) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x84) = var_r5_2;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x84), 1);
}
