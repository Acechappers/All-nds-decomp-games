/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020300e0(s32);                           /* extern */

void *func_02031c48(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r1 == 0) {
        return arg0;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x1C) & 0x10;
    if (temp_r0 != 0) {
        return (void *) temp_r0;
    }
    return func_020300e0(temp_r1);
}
