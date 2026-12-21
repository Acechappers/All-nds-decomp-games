#include "m2c.h"

s32 func_0202bf40(s32);                             /* extern */
M2C_UNK func_020e6a04(void *);                      /* extern */

void func_020e69c0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x104) = 0xC0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = -1;
    M2C_FIELD(arg0, s32 *, 0x110) = 1;
    M2C_FIELD(arg0, s32 *, 0x114) = 1;
    M2C_FIELD(arg0, s32 *, 0x118) = func_0202bf40(M2C_FIELD(arg0, s32 *, 0xE8));
    func_020e6a04(arg0);
}
