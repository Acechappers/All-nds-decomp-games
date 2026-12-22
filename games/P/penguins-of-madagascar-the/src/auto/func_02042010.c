/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

u16 func_02042010(void *arg0, u16 arg1) {
    u16 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, u16 *, 0x34);
    M2C_FIELD(arg0, u16 *, 0x34) = arg1;
    return temp_r2;
}
