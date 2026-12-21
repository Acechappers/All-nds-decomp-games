#include "m2c.h"

s32 func_020c4454(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg0, u16 *, 0x10) << 0xC);
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg0, u16 *, 0x12) << 0xC);
    return 1;
}
