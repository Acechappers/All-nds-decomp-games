#include "m2c.h"

s32 func_0204cc10();                                /* extern */

s32 func_0204fa88(void *arg0, void *arg1) {
    if (func_0204cc10() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, u8 *, 0x14)  = (u8) M2C_FIELD(arg1, u8 *, 0x14);
    return 1;
}
