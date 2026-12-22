/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern u16 data_021aca20;

s32 func_020213fc(void) {
    if (data_021aca20 != 0) {
        return 0;
    }
    return 3;
}
