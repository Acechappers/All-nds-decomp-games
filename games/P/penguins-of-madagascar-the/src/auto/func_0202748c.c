/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_0202748c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
}
