/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_02033abc(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x30);
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x171C) < 0) {
        M2C_FIELD(temp_r0, s32 *, 0x171C) = 0;
        return 2;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x1718) != 0) {
        return 2;
    }
    return 1;
}
