#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

void func_020735a4(void *arg0, s8 arg1, s32 arg2) {
    if ((u32) M2C_FIELD(arg0, u8 *, 0x15) >= (u32) M2C_FIELD(arg0, u8 *, 0x14)) {
        func_0207194c();
    }
    if (M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x15) * 8)), s32 *, 0x1C) != 0) {
        func_0207194c();
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x15) * 8)), s8 *, 0x18)  = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x15) * 8)), s32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, u8 *, 0x15)                                        = (u8) (M2C_FIELD(arg0, u8 *, 0x15) + 1);
}
