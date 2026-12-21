/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0201331c();                                /* extern */

s32 func_0201336c(void *arg0) {
    if (func_0201331c() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    return 1;
}
