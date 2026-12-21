#include "m2c.h"

s32 func_02081060(s32);                             /* extern */

void func_020835d0(void *arg0) {
    if (func_02081060(M2C_FIELD(arg0, s32 *, 0x2C)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
}
