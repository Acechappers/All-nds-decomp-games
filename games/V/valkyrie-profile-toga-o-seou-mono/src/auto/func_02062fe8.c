#include "m2c.h"

s32 func_0205d938();                                /* extern */

s32 func_02062fe8(void *arg0, void *arg1) {
    if (func_0205d938() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0xEC) = (u16) M2C_FIELD(arg1, u16 *, 0xEC);
    M2C_FIELD(arg0, s16 *, 0xFC) = (s16) M2C_FIELD(arg1, s16 *, 0xFC);
    M2C_FIELD(arg0, s16 *, 0xFE) = (s16) M2C_FIELD(arg1, s16 *, 0xFE);
    M2C_FIELD(arg0, u8 *, 0x100) = (u8) M2C_FIELD(arg1, u8 *, 0x100);
    M2C_FIELD(arg0, u8 *, 0x102) = (u8) M2C_FIELD(arg1, u8 *, 0x102);
    M2C_FIELD(arg0, u8 *, 0x101) = (u8) M2C_FIELD(arg1, u8 *, 0x101);
    M2C_FIELD(arg0, u8 *, 0x103) = (u8) M2C_FIELD(arg1, u8 *, 0x103);
    M2C_FIELD(arg0, s8 *, 0x104) = (s8) M2C_FIELD(arg1, s8 *, 0x104);
    M2C_FIELD(arg0, u8 *, 0x105) =
        (u8) ((M2C_FIELD(arg0, u8 *, 0x105) & ~1) | (((u32) (M2C_FIELD(arg1, u8 *, 0x105) << 0x1F) >> 0x1F) & 1));
    return 1;
}
