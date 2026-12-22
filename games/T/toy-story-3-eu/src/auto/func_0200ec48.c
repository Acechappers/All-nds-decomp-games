/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern void *data_021a9d00;

s32 func_0200ec48(void) {
    return M2C_FIELD(data_021a9d00, s32 *, 0x1C);
}
