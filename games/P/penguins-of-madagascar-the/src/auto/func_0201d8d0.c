/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern s32 data_0217d728;
extern u8 data_02183284;

s32 func_0201d8d0(void) {
    if ((data_02183284 == 0) && (data_0217d728 != 0)) {
        return 1;
    }
    return 0;
}
