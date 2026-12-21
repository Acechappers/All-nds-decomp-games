#include "m2c.h"

s32 func_0201c690(void *arg0, s32 arg1) {
    s32 temp_r1;

    if (arg1 != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_r1 != 0) {
            return temp_r1;
        }
    }
    return M2C_FIELD(arg0, s32 *, 0x28);
}
