#include "m2c.h"

s32 func_020c4048(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    if (temp_r1 == 0) {
        if (arg0 != NULL) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 8)(arg0);
        }
        return 0;
    }
    return temp_r1;
}
