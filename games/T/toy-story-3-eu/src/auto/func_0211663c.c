/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern s32 data_0219d56c;

s32 func_0211663c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xE4) != 0) {
        return data_0219d56c;
    }
    return 0;
}
