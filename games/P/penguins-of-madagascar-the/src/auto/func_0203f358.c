#include "m2c.h"

void func_0203f358(s32 *arg0, void *arg1) {
    s32 *var_r1;
    s32 var_r1_2;

    var_r1 = arg1 + 0x3C;
    if (M2C_FIELD(arg1, s32 *, 0x38) != 0) {
        var_r1 = NULL;
    }
    if (var_r1 != NULL) {
        var_r1_2 = *var_r1;
    } else {
        var_r1_2 = 0;
    }
    *arg0 = var_r1_2;
}
