/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s16 func_02052914();   /* extern */

void *func_0205d1b0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 8)   = func_02052914(arg1, arg2, arg0, arg0 + 4);
    return arg0;
}
