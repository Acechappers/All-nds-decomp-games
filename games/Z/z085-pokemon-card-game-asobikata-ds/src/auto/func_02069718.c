#include "m2c.h"

void *func_020199f4();                              /* extern */

void func_02069718(void *arg0) {
    M2C_FIELD(func_020199f4(), s32 *, 0x20) = 1;
    M2C_FIELD(arg0, s32 *, 4)               = (s32) M2C_FIELD(arg0, s32 *, 0xC);
}
