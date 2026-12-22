#include "m2c.h"

s32 func_020178ac(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0xC) == M2C_FIELD(arg1, u8 *, 0xC)) &&
        (M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg1, s32 *, 0)) && (M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg1, s32 *, 4)) &&
        (M2C_FIELD(arg0, s32 *, 8) == M2C_FIELD(arg1, s32 *, 8)) &&
        (M2C_FIELD(arg0, u8 *, 0xD) == M2C_FIELD(arg1, u8 *, 0xD))) {
        return 1;
    }
    return 0;
}
