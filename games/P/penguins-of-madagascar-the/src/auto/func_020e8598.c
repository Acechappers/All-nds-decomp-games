/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020e8598(void *arg0, u8 arg1) {
    if (arg1 != M2C_FIELD(arg0, u8 *, 0x34)) {
        M2C_FIELD(arg0, u8 *, 0x34) = arg1;
    }
}
