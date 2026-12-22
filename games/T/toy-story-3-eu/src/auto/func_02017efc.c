/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021aa8ec;

u16 func_02017efc(void) {
    return M2C_FIELD(&data_021aa8ec, u16 *, 0x12);
}
