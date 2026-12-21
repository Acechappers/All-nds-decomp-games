/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_02152e60;

s32 func_0200e174(void) {
    if (!(M2C_FIELD(&data_02152e60, s32 *, 0x114) & 4)) {
        return 1;
    }
    return 0;
}
