/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020618d4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
}
