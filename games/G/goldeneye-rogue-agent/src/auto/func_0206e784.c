/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_020db868;

u8 func_0206e784(u32 arg0) {
    if (arg0 < 8U) {
        return *((u8 *) ((s8 *) &data_020db868 + (arg0 * 0xC)));
    }
    return 0xFFU;
}
