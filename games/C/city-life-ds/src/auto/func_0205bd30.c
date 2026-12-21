#include "m2c.h"

s32 func_0205bd30(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0);
    if (temp_r2 == 0) {
        return 0;
    }
    return (temp_r2 * 0x38) + M2C_FIELD(arg0, s32 *, 0x10);
}
