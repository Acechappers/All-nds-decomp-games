/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020ae930(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg1);
}
