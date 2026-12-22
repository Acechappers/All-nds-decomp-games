#include "m2c.h"

void func_02039c54(void *arg0) {
    M2C_UNK *temp_r2;
    M2C_UNK *temp_r2_2;
    M2C_UNK *temp_r3;
    s32 var_r2;

    temp_r3 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_r2  = 1;
    if ((temp_r3 != NULL) && (temp_r3 != M2C_FIELD(arg0, M2C_UNK **, 4))) {
        var_r2 = 0;
    }
    if (var_r2 != 0) {
        return;
    }
    M2C_FIELD(temp_r3, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(arg0, M2C_UNK **, 4);
    *M2C_FIELD(arg0, M2C_UNK **, 4)   = M2C_FIELD(arg0, M2C_UNK **, 0);
    temp_r2                           = M2C_FIELD(arg0, M2C_UNK **, 0);
    M2C_FIELD(arg0, M2C_UNK **, 4)    = temp_r2;
    temp_r2_2                         = M2C_FIELD(temp_r2, M2C_UNK **, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = temp_r2_2;
    M2C_FIELD(temp_r2_2, s32 *, 4)    = 0;
    *M2C_FIELD(arg0, M2C_UNK **, 4)   = NULL;
}
