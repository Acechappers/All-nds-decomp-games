#include "m2c.h"

s32 func_02024bf8(s32);                             /* extern */

s32 func_02052704(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return 0;
    }
    return func_02024bf8(M2C_FIELD(arg0, s32 *, 0x20));
}
