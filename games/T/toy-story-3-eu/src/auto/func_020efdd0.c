/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b2614;

u8 func_020efdd0(void) {
    return M2C_FIELD(&data_021b2614, u8 *, 0x4B);
}
