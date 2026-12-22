/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021ae0a8;

s32 func_02049014(void) {
    if (M2C_FIELD(&data_021ae0a8, u16 *, 2) != M2C_FIELD(&data_021ae0a8, u16 *, 0)) {
        return 1;
    }
    return 0;
}
