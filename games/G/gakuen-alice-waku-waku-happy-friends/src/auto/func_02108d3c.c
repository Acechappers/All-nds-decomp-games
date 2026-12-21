#include "m2c.h"

void **func_02058304(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02058464(void **, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02058670(void **, M2C_UNK);            /* extern */
M2C_UNK func_0205869c(void **, M2C_UNK, M2C_UNK);   /* extern */
void **func_02062d74(M2C_UNK);                      /* extern */

void func_02108d3c(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **var_r5;
    void **var_r5_2;

    temp_r0 = func_02062d74(8);
    var_r5  = temp_r0;
    if (var_r5 != NULL) {
        var_r5 = func_02058304(temp_r0, 7, 0, 0, 0, 0, 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xC);
    if (var_r5 != temp_r0_2) {
        if (temp_r0_2 != NULL) {
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 0xC) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0xC) = var_r5;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0xC), 3);
    func_0205869c(M2C_FIELD(arg0, void ***, 0xC), 0, 0);
    func_02058464(M2C_FIELD(arg0, void ***, 0xC), 0xD46, 0xD44, 0xD45);
    temp_r0_3 = func_02062d74(8);
    var_r5_2  = temp_r0_3;
    if (var_r5_2 != NULL) {
        var_r5_2 = func_02058304(temp_r0_3, 6, 0, 0, 0, 2, 3);
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x14);
    if (var_r5_2 != temp_r0_4) {
        if (temp_r0_4 != NULL) {
            if (temp_r0_4 != NULL) {
                M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
            }
            M2C_FIELD(arg0, void ***, 0x14) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x14) = var_r5_2;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x14), 2);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x14), 0, 0);
    func_02058464(M2C_FIELD(arg0, void ***, 0x14), 0xD41, 0xD40, 0xD43);
}
