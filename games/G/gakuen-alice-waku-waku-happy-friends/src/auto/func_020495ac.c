#include "m2c.h"

void func_020495ac(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x54) < 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
}
