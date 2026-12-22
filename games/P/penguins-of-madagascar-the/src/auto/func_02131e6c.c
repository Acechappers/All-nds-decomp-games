/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021955e4;

u16 func_02131e6c(void) {
    return M2C_FIELD(&data_021955e4, u16 *, 0x10);
}
