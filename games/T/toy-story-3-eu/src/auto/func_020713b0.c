#include "m2c.h"

s32 func_020713b0(void *arg0) {
    void *temp_r0;
    void *var_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x88);
    if ((temp_r0 != NULL) && (var_r0 = M2C_FIELD(temp_r0, void **, 0xE4), (var_r0 != NULL))) {

    } else {
        var_r0 = NULL;
    }
    if (var_r0 != NULL) {
        return M2C_FIELD(var_r0, s32 *, 0x204);
    }
    return 0;
}
