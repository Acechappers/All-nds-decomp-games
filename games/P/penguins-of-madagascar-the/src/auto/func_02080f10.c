/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02080f10(void *arg0, s32 *arg1) {
    if (*arg1 == 0x446F6E65) {
        M2C_FIELD(arg0, s8 *, 0x3C) = 1;
    }
}
