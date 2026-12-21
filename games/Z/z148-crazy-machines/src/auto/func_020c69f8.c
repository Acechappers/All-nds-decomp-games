#include "m2c.h"

s32 func_020c69f8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg1);
    return 1;
}
