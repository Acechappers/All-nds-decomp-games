#include "m2c.h"

M2C_UNK func_0202b4b4(M2C_UNK **);                  /* extern */
void *func_0202c610();                              /* extern */
void *func_0202f9e4();                              /* extern */
void *func_02031ac4();                              /* extern */
void *func_02062d74(s32);                           /* extern */
M2C_UNK func_020afe8c();                            /* extern */
extern M2C_UNK data_0213d64c;
extern M2C_UNK data_0215862c;

M2C_UNK **func_0202b1a8(M2C_UNK **arg0) {
    void *temp_r0;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;

    *arg0 = &data_0213d64c;
    if (M2C_FIELD(&data_0215862c, s32 *, 0) == 0) {
        temp_r0 = func_02062d74(0x10B8);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0x54)    = 0;
            M2C_FIELD(temp_r0, s32 *, 0xFB4)   = 0;
            M2C_FIELD(temp_r0, M2C_UNK ***, 0) = NULL;
        }
        M2C_FIELD(&data_0215862c, void **, 4) = temp_r0;
        M2C_FIELD(temp_r0, M2C_UNK ***, 0)    = arg0;
        var_r0                                = func_02062d74(1);
        if (var_r0 != NULL) {
            var_r0 = func_0202f9e4();
        }
        M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), void **, 4) = var_r0;
        var_r0_2                                                     = func_02062d74(4);
        if (var_r0_2 != NULL) {
            var_r0_2 = func_0202c610();
        }
        M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), void **, 8) = var_r0_2;
        var_r0_3                                                     = func_02062d74(1);
        if (var_r0_3 != NULL) {
            var_r0_3 = func_02031ac4();
        }
        M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), void **, 0xC) = var_r0_3;
        M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0xA0)  = 0;
        func_0202b4b4(arg0);
        func_020afe8c();
    }
    M2C_FIELD(&data_0215862c, s32 *, 0) = (s32) (M2C_FIELD(&data_0215862c, s32 *, 0) + 1);
    return arg0;
}
