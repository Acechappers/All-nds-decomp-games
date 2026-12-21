#include "m2c.h"

void **func_02058304(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02058464(void **, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02058670(void **, M2C_UNK);            /* extern */
M2C_UNK func_0205869c(void **, M2C_UNK, M2C_UNK);   /* extern */
void **func_02062d74(M2C_UNK);                      /* extern */

void func_020bf4d8(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **var_r5;
    void **var_r5_2;
    void **var_r5_3;

    temp_r0 = func_02062d74(8);
    var_r5  = temp_r0;
    if (var_r5 != NULL) {
        var_r5 = func_02058304(temp_r0, 7, 0, 2, 0, 6, 5);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x10);
    if (var_r5 != temp_r0_2) {
        if (temp_r0_2 != NULL) {
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 0x10) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x10) = var_r5;
    }
    func_02058464(M2C_FIELD(arg0, void ***, 0x10), 0x1B2F, 0x1B18, 0x1B19);
    func_02058670(M2C_FIELD(arg0, void ***, 0x10), 3);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x10), 0, 0);
    temp_r0_3 = func_02062d74(8);
    var_r5_2  = temp_r0_3;
    if (var_r5_2 != NULL) {
        var_r5_2 = func_02058304(temp_r0_3, 6, 0, 2, 0, 4, 3);
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x18);
    if (var_r5_2 != temp_r0_4) {
        if (temp_r0_4 != NULL) {
            if (temp_r0_4 != NULL) {
                M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
            }
            M2C_FIELD(arg0, void ***, 0x18) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x18) = var_r5_2;
    }
    func_02058464(M2C_FIELD(arg0, void ***, 0x18), 0x1B31, 0x1B30, 0x1B19);
    func_02058670(M2C_FIELD(arg0, void ***, 0x18), 2);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x18), 0, 0);
    temp_r0_5 = func_02062d74(8);
    var_r5_3  = temp_r0_5;
    if (var_r5_3 != NULL) {
        var_r5_3 = func_02058304(temp_r0_5, 3, 0, 2, 0, 6, 5);
    }
    temp_r0_6 = M2C_FIELD(arg0, void ***, 8);
    if (var_r5_3 != temp_r0_6) {
        if (temp_r0_6 != NULL) {
            if (temp_r0_6 != NULL) {
                M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
            }
            M2C_FIELD(arg0, void ***, 8) = NULL;
        }
        M2C_FIELD(arg0, void ***, 8) = var_r5_3;
    }
    func_02058464(M2C_FIELD(arg0, void ***, 8), 0x1B1D, 0x1B1B, 0x1B1C);
    func_02058670(M2C_FIELD(arg0, void ***, 8), 2);
    func_0205869c(M2C_FIELD(arg0, void ***, 8), 0, 0);
}
