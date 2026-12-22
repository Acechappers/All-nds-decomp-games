/* compiler: dsi/1.1  */
#include "m2c.h"

void func_0201ee64(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x183)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (M2C_FIELD(arg0, s32 *, 0x188) & ~0x3F000000);
}
