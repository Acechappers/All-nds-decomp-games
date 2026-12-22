/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern void *data_02188574;

s32 func_020a3064(void) {
    return M2C_FIELD(data_02188574, s32 *, 0x14);
}
