#include "m2c.h"

u16 func_02036574(void *arg0) {
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 0x24);
    if (var_r1 == NULL) {
        var_r1 = M2C_FIELD(arg0, void **, 0x20);
    }
    if (var_r1 != NULL) {
        return M2C_FIELD(var_r1, u16 *, 4);
    }
    return 0xFFFFU;
}
