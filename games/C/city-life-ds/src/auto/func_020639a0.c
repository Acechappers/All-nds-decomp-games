#include "m2c.h"

s32 func_020639a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, u16 *, 0xA));
    return 1;
}
