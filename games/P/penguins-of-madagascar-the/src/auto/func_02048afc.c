/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern void *data_02186614;

s32 func_02048afc(void) {
    return M2C_FIELD(data_02186614, s32 *, 0x84);
}
