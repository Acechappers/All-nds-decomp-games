/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020c2234(u8 *arg0, void *arg1) {
    u8 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {                              /* irregular */
        case 0x4D:
            return ((M2C_FIELD(arg1, u8 *, 5) * 2) + 0x1F) & ~3;
        case 0x4A:
        case 0x56:
            return ((M2C_FIELD(arg1, u8 *, 4) * 2) + 0x1F) & ~3;
        default:
            return 0;
    }
}
