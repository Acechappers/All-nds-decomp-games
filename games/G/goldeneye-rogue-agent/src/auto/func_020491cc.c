/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_020049bc();                        /* extern */

s32 func_020491cc(s32 arg0, s32 *arg1) {
    if (func_020049bc(((s8 *) arg1 + 4), arg0 + 0x3C) < 0x4000) {
        *arg1 = 1;
        return 0;
    }
    return 1;
}
