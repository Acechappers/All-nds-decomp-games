#include "m2c.h"

void **func_02058304(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02058464(void **, s32, s32, s32);      /* extern */
M2C_UNK func_02058568(void **, s32);                /* extern */
M2C_UNK func_02058670(void **, M2C_UNK);            /* extern */
M2C_UNK func_0205869c(void **, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0205afc4(M2C_UNK);                     /* extern */
void **func_02062d74(M2C_UNK);                      /* extern */
extern M2C_UNK data_02129294;
extern M2C_UNK data_02129298;
extern M2C_UNK data_0212929c;
extern M2C_UNK data_021292f4;

void func_020c7c04(void *arg0) {
    s32 temp_ip;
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
        var_r5 = func_02058304(temp_r0, 3, 0, 0, 0, 0, 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x24);
    if (var_r5 != temp_r0_2) {
        if (temp_r0_2 != NULL) {
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 0x24) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x24) = var_r5;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x24), 3);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x24), 0, 0);
    func_02058464(M2C_FIELD(arg0, void ***, 0x24), 0x1BA3, 0x1BA2, 0x1B9C);
    temp_r0_3 = func_02062d74(8);
    var_r5_2  = temp_r0_3;
    if (var_r5_2 != NULL) {
        var_r5_2 = func_02058304(temp_r0_3, 2, 0, 0, 0, 2, 3);
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x2C);
    if (var_r5_2 != temp_r0_4) {
        if (temp_r0_4 != NULL) {
            if (temp_r0_4 != NULL) {
                M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
            }
            M2C_FIELD(arg0, void ***, 0x2C) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x2C) = var_r5_2;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x2C), 2);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x2C), 0, 0);
    temp_ip = M2C_FIELD(arg0, s32 *, 0x52C);
    func_02058464(M2C_FIELD(arg0, void ***, 0x2C), *((M2C_UNK *) ((s8 *) &data_02129294 + (temp_ip * 0x10))),
                  *((M2C_UNK *) ((s8 *) &data_02129298 + (temp_ip * 0x10))),
                  *((M2C_UNK *) ((s8 *) &data_0212929c + (temp_ip * 0x10))));
    temp_r0_5 = func_02062d74(8);
    var_r5_3  = temp_r0_5;
    if (var_r5_3 != NULL) {
        var_r5_3 = func_02058304(temp_r0_5, 1, 0, 0, 0, 4, 3);
    }
    temp_r0_6 = M2C_FIELD(arg0, void ***, 0x34);
    if (var_r5_3 != temp_r0_6) {
        if (temp_r0_6 != NULL) {
            if (temp_r0_6 != NULL) {
                M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
            }
            M2C_FIELD(arg0, void ***, 0x34) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x34) = var_r5_3;
    }
    func_02058670(M2C_FIELD(arg0, void ***, 0x34), 1);
    func_0205869c(M2C_FIELD(arg0, void ***, 0x34), 0, 0);
    func_02058568(M2C_FIELD(arg0, void ***, 0x34),
                  *((M2C_UNK *) ((s8 *) &data_021292f4 + (M2C_FIELD(arg0, s32 *, 0x52C) * 0x10))));
    func_0205afc4(2);
}
