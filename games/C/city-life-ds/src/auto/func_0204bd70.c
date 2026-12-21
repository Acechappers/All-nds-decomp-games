#include "m2c.h"

s32 func_0204bd70(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 < 0) || ((u32) arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0))) {
        return 0;
    }
    if ((arg2 < 0) || ((u32) arg2 >= (u32) M2C_FIELD(arg0, u32 *, 4))) {
        return 0;
    }
    return 1;
}
