/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_0212580c(void *arg0, s32 arg1) {
    return *M2C_FIELD(arg0, s32 **, 0x20) + arg1;
}
