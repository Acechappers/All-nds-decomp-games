#include "m2c.h"

s32 func_02088e30();                                /* extern */

void func_02088e78(void *arg0, s32 arg1) {
    if (func_02088e30() != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8)    = 1;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 5;
}
