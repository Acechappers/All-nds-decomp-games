#include "m2c.h"

void **func_02058304(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02058464(void **, s32, s32, s32);      /* extern */
M2C_UNK func_02058670(void **, M2C_UNK);            /* extern */
M2C_UNK func_0205869c(void **, M2C_UNK, M2C_UNK);   /* extern */
void **func_02062d74(M2C_UNK);                      /* extern */
extern M2C_UNK data_02129028;
extern M2C_UNK data_0212902c;
extern M2C_UNK data_02129030;

void func_020be430(void *arg0) {
    s32 temp_ip;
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
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x1C);
    if (var_r5 != temp_r0_2) {
        if (temp_r0_2 != NULL) {
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 0x1C) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x1C) = var_r5;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x1C), 3);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x1C), 0, 0);
    func_02058464(M2C_FIELD(arg0, void ***, 0x1C), 0x1688, 0x1689, 0x168A);
    temp_r0_3 = func_02062d74(8);
    var_r5_2  = temp_r0_3;
    if (var_r5_2 != NULL) {
        var_r5_2 = func_02058304(temp_r0_3, 6, 0, 0, 0, 2, 3);
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x24);
    if (var_r5_2 != temp_r0_4) {
        if (temp_r0_4 != NULL) {
            if (temp_r0_4 != NULL) {
                M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
            }
            M2C_FIELD(arg0, void ***, 0x24) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x24) = var_r5_2;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x24), 2);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x24), 0, 0);
    temp_ip = M2C_FIELD(arg0, s32 *, 0x304);
    func_02058464(M2C_FIELD(arg0, void ***, 0x24), *((M2C_UNK *) ((s8 *) &data_02129028 + (temp_ip << 5))),
                  *((M2C_UNK *) ((s8 *) &data_0212902c + (temp_ip << 5))),
                  *((M2C_UNK *) ((s8 *) &data_02129030 + (temp_ip << 5))));
}
