#include "m2c.h"

s32 func_020b7e00(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s8 *, 0) != M2C_FIELD(arg1, s8 *, 0)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s8 *, 1) != M2C_FIELD(arg1, s8 *, 1)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s8 *, 2) != M2C_FIELD(arg1, s8 *, 2)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s8 *, 3) == M2C_FIELD(arg1, s8 *, 3)) {
        return 1;
    }
    return 0;
}
