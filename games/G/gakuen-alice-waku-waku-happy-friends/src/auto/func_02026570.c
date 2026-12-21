#include "m2c.h"

u32 func_02026570(void **arg0) {
    u32 var_r0;
    void *temp_r1;

    temp_r1 = *arg0;
    var_r0  = 0;
    if (temp_r1 != NULL) {
        var_r0 = (u32) M2C_FIELD(temp_r1, u32 *, 4) >> 1;
    }
    return var_r0;
}
