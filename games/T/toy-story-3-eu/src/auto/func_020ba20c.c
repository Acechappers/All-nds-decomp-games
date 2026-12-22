/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b0afc;

s32 func_020ba20c(void) {
    return M2C_FIELD(&data_021b0afc, s32 *, 8);
}
