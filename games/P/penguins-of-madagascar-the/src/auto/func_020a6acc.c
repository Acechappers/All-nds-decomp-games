#include "m2c.h"

s32 func_0201c598(void *);                          /* extern */

s32 func_020a6acc(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_r1 == 0) {
        return 0;
    }
    if (((u32) temp_r1 < 0x1FU) || (func_0201c598(arg0 + 0xC) != 0)) {
        return 2;
    }
    return 1;
}
