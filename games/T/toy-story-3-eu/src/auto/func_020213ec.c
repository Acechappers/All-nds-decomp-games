/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021aca20;

s32 func_020213ec(void) {
    return M2C_FIELD(&data_021aca20, s32 *, 4);
}
