#include "m2c.h"

void *func_0202c658(void *arg0, void *arg1) {
    void *var_r1;

    var_r1 = M2C_FIELD(arg1, void **, 4);
    if (var_r1 == NULL) {
        var_r1 = arg0 + M2C_FIELD(arg0, s32 *, 4);
    }
    return var_r1;
}
