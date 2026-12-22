#include "m2c.h"

void func_02075f74(s32 arg0, s32 arg1) {
    M2C_FIELD((void *) 0x0400000C, u16 *, 0) =
        (u16) ((M2C_FIELD((void *) 0x0400000C, u16 *, 0) & 0x43) | 0x4084 | (arg0 << 8));
    M2C_FIELD((void *) 0x0400000C, u16 *, 2) =
        (u16) ((M2C_FIELD((void *) 0x0400000C, u16 *, 2) & 0x43) | 0x4084 | (arg1 << 8));
}
