#include "m2c.h"

void **func_02029978();                             /* extern */
void **func_02029d14();                             /* extern */
void **func_0202b1a8();                             /* extern */
s32 func_0202b640(void **);                         /* extern */
s32 func_0202b65c(void **);                         /* extern */
void **func_02062d74(M2C_UNK);                      /* extern */
M2C_UNK func_02062d8c();                            /* extern */
s32 func_02063a8c();                                /* extern */

void func_020fb360(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **var_r5;
    void **var_r5_2;
    void **var_r5_3;

    var_r5 = func_02062d74(4);
    if (var_r5 != NULL) {
        var_r5 = func_0202b1a8();
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x154);
    if (var_r5 != temp_r0) {
        if (temp_r0 != NULL) {
            if (temp_r0 != NULL) {
                M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
            }
            M2C_FIELD(arg0, void ***, 0x154) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x154) = var_r5;
    }
    var_r5_2 = func_02062d74(0x24);
    if (var_r5_2 != NULL) {
        var_r5_2 = func_02029d14();
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x15C);
    if (var_r5_2 != temp_r0_2) {
        if (temp_r0_2 != NULL) {
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 0x15C) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x15C) = var_r5_2;
    }
    var_r5_3 = func_02062d74(8);
    if (var_r5_3 != NULL) {
        var_r5_3 = func_02029978();
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x164);
    if (var_r5_3 != temp_r0_3) {
        if (temp_r0_3 != NULL) {
            if (temp_r0_3 != NULL) {
                func_02062d8c();
            }
            M2C_FIELD(arg0, void ***, 0x164) = NULL;
        }
        M2C_FIELD(arg0, void ***, 0x164) = var_r5_3;
    }
    M2C_FIELD(arg0, s32 *, 0x168) = func_0202b640(M2C_FIELD(arg0, void ***, 0x154));
    M2C_FIELD(arg0, s32 *, 0x16C) = func_0202b65c(M2C_FIELD(arg0, void ***, 0x154));
    M2C_FIELD(arg0, s32 *, 0x170) = func_02063a8c();
}
