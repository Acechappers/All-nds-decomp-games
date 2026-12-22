/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021aa600;

s32 func_0200f55c(void) {
    return M2C_FIELD(&data_021aa600, s32 *, 4);
}
