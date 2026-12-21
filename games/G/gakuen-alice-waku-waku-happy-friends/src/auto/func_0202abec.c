#include "m2c.h"

s32 func_0202ad24();                                /* extern */
s32 *func_0202ada8(M2C_UNK, s32);                   /* extern */

void func_0202abec(M2C_UNK arg0, void *arg1, s32 arg2) {
    if (arg2 >= func_0202ad24()) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0)   = (s32) *func_0202ada8(arg0, arg2);
    M2C_FIELD(arg1, u16 *, 4)   = (u16) M2C_FIELD(func_0202ada8(arg0, arg2), u16 *, 4);
    M2C_FIELD(arg1, u16 *, 6)   = (u16) M2C_FIELD(func_0202ada8(arg0, arg2), u16 *, 6);
    M2C_FIELD(arg1, u16 *, 8)   = (u16) M2C_FIELD(func_0202ada8(arg0, arg2), u16 *, 8);
    M2C_FIELD(arg1, u16 *, 0xA) = (u16) M2C_FIELD(func_0202ada8(arg0, arg2), u16 *, 0xA);
}
