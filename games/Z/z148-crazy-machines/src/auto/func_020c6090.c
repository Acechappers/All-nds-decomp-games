#include "m2c.h"

s32 func_020bf014(s32, s32, s32, s32 *);            /* extern */

s32 func_020c6090(s32 arg0, void *arg1) {
    s32 sp0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 0x48);
    sp0     = arg0;
    if ((temp_r1 & 0x800) == 0x800) {
        return (M2C_FIELD(arg1, s32 *, 0x3C) * 8) -
               func_020bf014(M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x20), arg0, &sp0);
    }
    if ((temp_r1 & 0x400) != 0x400) {
        return 0;
    }
    return (s32) ((M2C_FIELD(arg1, s32 *, 0x3C) * 8) -
                  func_020bf014(M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x20), arg0, &sp0)) >>
           1;
}
