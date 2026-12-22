#include "m2c.h"

void func_020524cc(s32 arg0, s32 arg1) {
    void *temp_r1;

    temp_r1 = arg0 + (arg1 * 4);
    if (M2C_FIELD(temp_r1, s32 *, 0x14) != 0) {
        M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
    }
}
