#include "m2c.h"

void func_02032044(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    }
}
