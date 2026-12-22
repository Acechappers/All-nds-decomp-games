/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b05b0;

s32 func_020a6b64(void) {
    return M2C_FIELD(&data_021b05b0, s32 *, 0x10);
}
