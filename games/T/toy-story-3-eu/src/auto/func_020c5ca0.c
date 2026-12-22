/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b1dac;

u16 func_020c5ca0(void) {
    return M2C_FIELD(&data_021b1dac, u16 *, 2);
}
