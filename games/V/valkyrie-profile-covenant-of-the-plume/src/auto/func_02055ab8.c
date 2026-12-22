#include "m2c.h"

s32 func_0205d938();                                /* extern */

s32 func_02055ab8(void *arg0, void *arg1) {
    if (func_0205d938() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg1, s32 *, 0xE8);
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) M2C_FIELD(arg1, s32 *, 0xEC);
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) M2C_FIELD(arg1, s32 *, 0xF0);
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) M2C_FIELD(arg1, s32 *, 0xF4);
    M2C_FIELD(arg0, u16 *, 0xF8) = (u16) M2C_FIELD(arg1, u16 *, 0xF8);
    return 1;
}
