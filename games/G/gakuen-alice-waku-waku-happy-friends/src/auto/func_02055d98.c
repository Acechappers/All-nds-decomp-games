#include "m2c.h"

void *func_02062d74(M2C_UNK);                       /* extern */

void func_02055d98(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *var_r1;
    void *var_r2;

    temp_r0                         = func_02062d74(0x18);
    M2C_FIELD(temp_r0, void ***, 0) = NULL;
    M2C_FIELD(temp_r0, void **, 4)  = NULL;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0, void ***, 0) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg2;
    var_r1                          = *arg0;
    if (var_r1 == NULL) {
        *arg0 = temp_r0;
        return;
    }
    var_r2 = M2C_FIELD(var_r1, void **, 8);
    if (var_r2 != NULL) {
        do {
            var_r1 = var_r2;
            var_r2 = M2C_FIELD(var_r2, void **, 8);
        } while (var_r2 != NULL);
    }
    M2C_FIELD(var_r1, void **, 8)  = temp_r0;
    M2C_FIELD(temp_r0, void **, 4) = var_r1;
}
