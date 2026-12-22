#include "m2c.h"

void func_020327f8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = arg1;
    }
}
