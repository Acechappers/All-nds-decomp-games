/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_0218b464;

s32 func_0210534c(void) {
    return M2C_FIELD(&data_0218b464, s32 *, 0x18) | M2C_FIELD(&data_0218b464, s32 *, 0x14);
}
