/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021955e4;

s32 func_0213219c(s32 arg0) {
    return M2C_FIELD(&data_021955e4, u16 *, 0x38) & arg0;
}
