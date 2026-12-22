/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021ae0a8;

u16 func_02049044(void) {
    return M2C_FIELD(&data_021ae0a8, u16 *, 2);
}
