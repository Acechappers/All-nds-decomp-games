#include "m2c.h"

void **func_02058304(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02058464(void **, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02058670(void **, M2C_UNK);            /* extern */
M2C_UNK func_0205869c(void **, M2C_UNK, M2C_UNK);   /* extern */
void **func_02062d74(M2C_UNK);                      /* extern */

void func_020e81f4(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;
    void **var_r5;
    void **var_r5_2;
    void **var_r5_3;
    void **var_r5_4;

    temp_r0 = func_02062d74(8);
    var_r5  = temp_r0;
    if (var_r5 != NULL) {
        var_r5 = func_02058304(temp_r0, 2, 0, 0, 0, 8, 2);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 4);
    if (var_r5 != temp_r0_2) {
        if (temp_r0_2 != NULL) {
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 4) = NULL;
        }
        M2C_FIELD(arg0, void ***, 4) = var_r5;
    }
    func_02058464(M2C_FIELD(arg0, void ***, 4), 0x19A8, 0x19A7, 0x198A);
    func_02058670(M2C_FIELD(arg0, void ***, 4), 2);
    func_0205869c(M2C_FIELD(arg0, void ***, 4), 0, 0);
    temp_r0_3 = func_02062d74(8);
    var_r5_2  = temp_r0_3;
    if (var_r5_2 != NULL) {
        var_r5_2 = func_02058304(temp_r0_3, 3, 0, 0, 0, 0xA, 4);
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0xC);
    if (var_r5_2 != temp_r0_4) {
        if (temp_r0_4 != NULL) {
            if (temp_r0_4 != NULL) {
                M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
            }
            M2C_FIELD(arg0, void ***, 0xC) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0xC) = var_r5_2;
    }
    func_02058464(M2C_FIELD(arg0, void ***, 0xC), 0x198B, 0x1989, 0x198A);
    func_02058670(M2C_FIELD(arg0, void ***, 0xC), 3);
    func_0205869c(M2C_FIELD(arg0, void ***, 0xC), 0, 0);
    temp_r0_5 = func_02062d74(8);
    var_r5_3  = temp_r0_5;
    if (var_r5_3 != NULL) {
        var_r5_3 = func_02058304(temp_r0_5, 4, 0, 0, 0, 0, 1);
    }
    temp_r0_6 = M2C_FIELD(arg0, void ***, 0x1C);
    if (var_r5_3 != temp_r0_6) {
        if (temp_r0_6 != NULL) {
            if (temp_r0_6 != NULL) {
                M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
            }
            M2C_FIELD(arg0, void ***, 0x1C) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x1C) = var_r5_3;
    }
    func_02058464(M2C_FIELD(arg0, void ***, 0x1C), 0x1998, 0x1997, 0x1987);
    func_02058670(M2C_FIELD(arg0, void ***, 0x1C), 0);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x1C), 0, 0);
    temp_r0_7 = func_02062d74(8);
    var_r5_4  = temp_r0_7;
    if (var_r5_4 != NULL) {
        var_r5_4 = func_02058304(temp_r0_7, 7, 0, 0, 0, 2, 2);
    }
    temp_r0_8 = M2C_FIELD(arg0, void ***, 0x14);
    if (var_r5_4 != temp_r0_8) {
        if (temp_r0_8 != NULL) {
            if (temp_r0_8 != NULL) {
                M2C_FIELD(*temp_r0_8, M2C_UNK(**)(), 4)(temp_r0_8);
            }
            M2C_FIELD(arg0, void ***, 0x14) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x14) = var_r5_4;
    }
    func_02058464(M2C_FIELD(arg0, void ***, 0x14), 0x1988, 0x1986, 0x1987);
    func_02058670(M2C_FIELD(arg0, void ***, 0x14), 3);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x14), 0, 0);
}
