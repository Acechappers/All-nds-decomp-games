/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern s32 data_0217d728;
extern u8 data_021833f0;

s32 func_02025094(void) {
    if ((data_021833f0 == 0) && (data_0217d728 != 0)) {
        return 1;
    }
    return 0;
}
