#include "m2c.h"

s32 func_0205ce44();                 /* extern */
s32 func_0205d1f0();  /* extern */

s32 func_0205cda8(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    u16 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x4E);
    if ((s32) temp_r1 >= (s32) M2C_FIELD(arg0, u16 *, 0x4C)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        return 0;
    }
    if (arg2 > 0xFFFF) {
        return 0;
    }
    if (arg3 > 0xFFFF) {
        return 0;
    }
    if (func_0205d1f0(arg0, temp_r1, arg1, arg2, arg3) == 0) {
        return 0;
    }
    return func_0205ce44(arg0, arg1);
}
