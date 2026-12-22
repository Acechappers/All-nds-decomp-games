#include "m2c.h"

M2C_UNK func_02109424(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_021b44f0;

void func_02108d6c(M2C_UNK arg0) {
    M2C_UNK *var_r0;

    var_r0 = M2C_FIELD(&data_021b44f0, M2C_UNK **, 0);
    if (var_r0 == NULL) {
        return;
    }
    do {
        M2C_FIELD(&data_021b44f0, M2C_UNK **, 4) = (M2C_UNK *) *var_r0;
        func_02109424(var_r0, arg0);
        var_r0 = M2C_FIELD(&data_021b44f0, M2C_UNK **, 4);
    } while (var_r0 != NULL);
}
