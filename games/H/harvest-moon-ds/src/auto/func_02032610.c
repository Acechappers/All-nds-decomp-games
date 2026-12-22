#include "m2c.h"
s32 func_02032610(s8 *a, s32 x) {
    switch (M2C_FIELD(a, u32 *, 0x38C0)) {
        case 0:
            x = (s32) x;
            break;
        case 1:
            x -= 0x260;
            break;
        case 2:
            x -= 0x4C0;
            break;
        case 3:
            x -= 0x720;
            break;
        case 4:
            x -= 0x980;
            break;
    }
    return x;
}
