#include "m2c.h"

s32 func_0204653c(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r3;

    if (arg1 >= 0) {
        temp_r3 = M2C_FIELD(arg0, void **, 4);
        if ((arg1 < (s32) M2C_FIELD(temp_r3, u16 *, 4)) && (arg2 >= 0) && (arg2 < (s32) M2C_FIELD(temp_r3, u16 *, 6))) {
            return 1;
        }
    }
    return 0;
}
