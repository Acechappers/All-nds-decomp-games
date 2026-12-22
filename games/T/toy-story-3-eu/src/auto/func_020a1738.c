/* compiler: dsi/1.1  */
#include "m2c.h"

void func_020a1738(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1A)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~0xA);
}
