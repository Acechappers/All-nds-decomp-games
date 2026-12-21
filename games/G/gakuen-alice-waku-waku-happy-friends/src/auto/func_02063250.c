#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_0200b81c(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0200bb6c(void *);                      /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0215d114;

void *func_02063250(M2C_UNK arg0, s32 arg1) {
    void *temp_r0;
    void *var_r0;
    void *var_r2;

    temp_r0 = func_02062d74(0x54);
    func_020087dc(temp_r0, 0, 0x54);
    func_0200bb6c(temp_r0 + 8);
    if (func_0200b81c(temp_r0 + 8, arg0) == 0) {
        func_02062d8c(temp_r0);
        return NULL;
    }
    if (arg1 != 0) {
        M2C_FIELD(temp_r0, s32 *, 0x50) = arg1;
    }
    var_r2 = M2C_FIELD(&data_0215d114, void **, 0x14);
    if (var_r2 == NULL) {
        M2C_FIELD(&data_0215d114, void **, 0x14) = temp_r0;
        return temp_r0;
    }
    var_r0 = M2C_FIELD(var_r2, void **, 4);
    if (var_r0 != NULL) {
        do {
            var_r2 = var_r0;
            var_r0 = M2C_FIELD(var_r0, void **, 4);
        } while (var_r0 != NULL);
    }
    M2C_FIELD(var_r2, void **, 4)  = temp_r0;
    M2C_FIELD(temp_r0, void **, 0) = var_r2;
    return temp_r0;
}
