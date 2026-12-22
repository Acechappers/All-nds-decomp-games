#include "m2c.h"

void func_02050044(void *arg0, void *arg1) {
    void *temp_r2;
    void *var_r3;

    var_r3 = arg1;
    do {
        M2C_FIELD(var_r3, void **, 0xC4) = (void *) M2C_FIELD(arg0, void **, 0xC4);
        var_r3                           = M2C_FIELD(var_r3, void **, 0xCC);
    } while (arg1 != var_r3);
    temp_r2                                                  = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC4), void **, 0xC8);
    M2C_FIELD(temp_r2, void **, 0xCC)                        = arg1;
    M2C_FIELD(arg1, void **, 0xC8)                           = temp_r2;
    M2C_FIELD(arg1, void **, 0xCC)                           = (void *) M2C_FIELD(arg0, void **, 0xC4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC4), void **, 0xC8) = arg1;
}
