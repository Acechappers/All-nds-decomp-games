/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b1e80;

s32 func_020c8b60(void) {
    return M2C_FIELD(&data_021b1e80, s32 *, 0x1C);
}
