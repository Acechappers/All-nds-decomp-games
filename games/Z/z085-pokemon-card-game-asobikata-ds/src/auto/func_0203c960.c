#include "m2c.h"

void *func_020199f4();                              /* extern */

void func_0203c960(void *arg0) {
    M2C_FIELD(func_020199f4(), s32 *, 0x20) = 1;
    M2C_FIELD(arg0, u8 *, 0x17)             = (u8) M2C_FIELD(arg0, u8 *, 0x18);
}
