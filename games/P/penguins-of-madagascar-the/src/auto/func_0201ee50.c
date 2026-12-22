/* compiler: dsi/1.1  */
#include "m2c.h"

void func_0201ee50(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x182)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (M2C_FIELD(arg0, s32 *, 0x188) & ~0x8000);
}
