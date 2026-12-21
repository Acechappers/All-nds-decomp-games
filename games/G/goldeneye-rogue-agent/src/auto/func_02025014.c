/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_020ba2f0;

u16 func_02025014(s32 arg0) {
    if ((arg0 >= 0) && (arg0 < 0x11)) {
        return *((u16 *) ((s8 *) &data_020ba2f0 + (arg0 * 8)));
    }
    return 0U;
}
