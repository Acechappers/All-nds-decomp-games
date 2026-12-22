#include "m2c.h"

extern M2C_UNK data_021b047c;

void func_020a02ec(s32 arg0, s32 (*arg1)(void *, M2C_UNK), M2C_UNK arg2) {
    void *temp_r5;
    void *var_r0;

    var_r0  = M2C_FIELD(&data_021b047c, void **, 8);
    temp_r5 = M2C_FIELD(&data_021b047c, void **, 0);
    if (var_r0 != NULL) {
    loop_1:
        M2C_FIELD(&data_021b047c, void **, 0) = (void *) M2C_FIELD(var_r0, void **, 4);
        if (!(M2C_FIELD(var_r0, s32 *, 0x10) & arg0) || (arg1(var_r0, arg2) != 0)) {
            var_r0 = M2C_FIELD(&data_021b047c, void **, 0);
            if (var_r0 != NULL) {
                goto loop_1;
            }
        }
    }
    M2C_FIELD(&data_021b047c, void **, 0) = temp_r5;
}
