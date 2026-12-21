/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0205cdf4(void *, void *, void *, s32);     /* extern */
extern s32 data_020c2b54;

s32 func_02058844(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x678) & 1;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return func_0205cdf4(arg0 + 0x678, arg0 + 0x18, arg0 + 0x6C0, data_020c2b54 + 0x3C);
}
