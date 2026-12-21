/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02030338(s32);                             /* extern */

s32 func_02031c8c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r1 == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x1C) & 0x10) {
        return 1;
    }
    return func_02030338(temp_r1);
}
