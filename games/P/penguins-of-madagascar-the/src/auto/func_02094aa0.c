/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_02188458;

s32 func_02094aa0(void) {
    return M2C_FIELD(&data_02188458, s32 *, 4) + 0x48;
}
