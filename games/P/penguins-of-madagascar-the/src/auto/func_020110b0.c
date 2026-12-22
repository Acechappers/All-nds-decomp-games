/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020110b0(u16 *arg0) {
    u32 temp_r0;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r0 = (u32) (*arg0 << 0x1E) >> 0x1E;
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 0;
        case 1:
            return 0x200;
        case 2:
            return 0x20;
        default:
            return 0;
    }
}
