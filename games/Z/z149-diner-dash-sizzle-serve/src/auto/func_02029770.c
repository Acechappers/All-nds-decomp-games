#include "m2c.h"

void *func_0202816c();                              /* extern */
s32 func_020299e0(void *);                          /* extern */
s32 func_02032220();                                /* extern */

void func_02029770(void *arg0) {
    void *temp_r4;

    temp_r4                         = func_0202816c();
    M2C_FIELD(arg0, s8 *, 2)        = (s8) (func_020299e0(arg0) + 3);
    M2C_FIELD(arg0, u8 *, 1)        = (u8) (M2C_FIELD(arg0, u8 *, 1) | 2);
    M2C_FIELD(arg0, s32 *, 0x10)    = 0;
    M2C_FIELD(arg0, u8 *, 0)        = (u8) (M2C_FIELD(arg0, u8 *, 0) | 3);
    M2C_FIELD(temp_r4, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) ((func_02032220() & 0x7F) + 0xB4);
}
