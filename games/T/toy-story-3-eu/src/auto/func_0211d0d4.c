/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_0211d0d4(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 *, 0x9C) = (u8) (M2C_FIELD(arg0, u8 *, 0x9C) & ~1);
    }
}
