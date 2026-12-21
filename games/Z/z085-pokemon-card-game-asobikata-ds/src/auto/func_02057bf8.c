#include "m2c.h"

void func_02057bf8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    }
}
