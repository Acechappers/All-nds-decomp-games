#include "m2c.h"

s32 func_020655f0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 8);
    M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0xA);
    if (M2C_FIELD(arg0, u16 *, 0xC) == 1) {
        return 1;
    }
    return 0;
}
