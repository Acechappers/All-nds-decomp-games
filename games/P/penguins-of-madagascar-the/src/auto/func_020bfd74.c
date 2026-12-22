/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020bfd74(void *arg0, s32 *arg1) {
    if (*arg1 == 0x496E6974) {
        M2C_FIELD(arg0, s8 *, 0x10) = 1;
    }
}
