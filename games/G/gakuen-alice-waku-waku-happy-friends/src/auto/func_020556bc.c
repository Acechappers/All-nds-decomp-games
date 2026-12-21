#include "m2c.h"

s32 func_020556bc(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (arg1 * 4)), void **, 0x28);
    if (M2C_FIELD(temp_r1, s32 *, 8) == arg2) {
        return M2C_FIELD(temp_r1, s32 *, 0);
    }
    return 0;
}
