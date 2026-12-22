#include "m2c.h"

s32 func_0204c11c(void *arg0, void *arg1) {
    s32 var_r0;

    if ((arg0 != NULL) && (arg1 != NULL)) {
        if ((M2C_FIELD(arg0, u8 *, 4) == M2C_FIELD(arg1, u8 *, 4)) && (M2C_FIELD(arg0, u8 *, 5) == M2C_FIELD(arg1, u8 *, 5)) &&
            (M2C_FIELD(arg0, u8 *, 6) == M2C_FIELD(arg1, u8 *, 6)) && (M2C_FIELD(arg0, u8 *, 7) == M2C_FIELD(arg1, u8 *, 7)) &&
            (M2C_FIELD(arg0, u8 *, 8) == M2C_FIELD(arg1, u8 *, 8)) && (M2C_FIELD(arg0, u8 *, 9) == M2C_FIELD(arg1, u8 *, 9))) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
