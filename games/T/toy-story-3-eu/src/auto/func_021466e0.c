#include "engine.h"
#include "m2c.h"

s32 func_021466e0(s32 arg0) {
    M2C_UNK *var_r1;
    s32 var_r0;

    var_r1 = *(M2C_UNK *) arg0;
    var_r0 = 0;
    if (var_r1 == NULL) {
        return 0;
    }
    do {
        var_r1 = *var_r1;
        var_r0 += 1;
    } while (var_r1 != NULL);
    return var_r0;
}
