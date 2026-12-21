#include "m2c.h"

s32 func_020ebf64(void *, s32);                     /* extern */

s32 func_020ec120(void *arg0) {
    if (func_020ebf64(arg0, arg0 + 0x1A0) == 0) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x184) = (s32) (M2C_FIELD(arg0, s32 *, 0x184) + M2C_FIELD(arg0, s32 *, 0x1A0));
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (M2C_FIELD(arg0, s32 *, 0x188) + M2C_FIELD(arg0, s32 *, 0x1A4));
    return 0;
}
