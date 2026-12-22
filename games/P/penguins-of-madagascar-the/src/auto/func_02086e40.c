/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

u8 func_02086e40(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u8 *, 0x280);
}
