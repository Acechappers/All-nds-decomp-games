/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern u8 data_0217dd3c;

s32 func_02014874(void) {
    if (data_0217dd3c == 0) {
        return 1;
    }
    return 0;
}
