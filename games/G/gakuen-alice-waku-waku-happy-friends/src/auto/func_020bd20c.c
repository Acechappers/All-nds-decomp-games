#include "m2c.h"

void **func_02058304(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02058464(void **, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02058670(void **, M2C_UNK);            /* extern */
M2C_UNK func_0205869c(void **, M2C_UNK, M2C_UNK);   /* extern */
void **func_02062d74(M2C_UNK);                      /* extern */

void func_020bd20c(void *arg0) {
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
        var_r5 = func_02058304(temp_r0, 7, 0, 0, 0, 0, 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x14);
    if (var_r5 != temp_r0_2) {
        if (temp_r0_2 != NULL) {
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 0x14) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x14) = var_r5;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x14), 3);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x14), 0, 0);
    func_02058464(M2C_FIELD(arg0, void ***, 0x14), 0x16AA, 0x16A9, 0x16A6);
    temp_r0_3 = func_02062d74(8);
    var_r5_2  = temp_r0_3;
    if (var_r5_2 != NULL) {
        var_r5_2 = func_02058304(temp_r0_3, 6, 0, 0, 0, 2, 3);
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x1C);
    if (var_r5_2 != temp_r0_4) {
        if (temp_r0_4 != NULL) {
            if (temp_r0_4 != NULL) {
                M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
            }
            M2C_FIELD(arg0, void ***, 0x1C) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x1C) = var_r5_2;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x1C), 2);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x1C), 0, 0);
    func_02058464(M2C_FIELD(arg0, void ***, 0x1C), 0x16BA, 0x16B8, 0x16B9);
    temp_r0_5 = func_02062d74(8);
    var_r5_3  = temp_r0_5;
    if (var_r5_3 != NULL) {
        var_r5_3 = func_02058304(temp_r0_5, 5, 0, 0, 0, 4, 5);
    }
    temp_r0_6 = M2C_FIELD(arg0, void ***, 0x24);
    if (var_r5_3 != temp_r0_6) {
        if (temp_r0_6 != NULL) {
            if (temp_r0_6 != NULL) {
                M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
            }
            M2C_FIELD(arg0, void ***, 0x24) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x24) = var_r5_3;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x24), 1);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x24), 0, 0);
    func_02058464(M2C_FIELD(arg0, void ***, 0x24), 0x16A8, 0x16A7, 0x16A6);
}
