#include "m2c.h"

s32 func_020691b4(s32, s32, s32);                   /* extern */

s32 func_02114f54(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_r1 == 0) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x7C);
    return func_020691b4(temp_r1, temp_r2 + 0x1C, temp_r2 + 0x40);
}
