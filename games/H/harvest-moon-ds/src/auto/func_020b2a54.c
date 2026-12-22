#include "m2c.h"
s32 func_020b2a54(s16 *a) {
    switch (*a) {
        case 0x188:
        case 0x18c:
        case 0x190:
        case 0x191:
        case 0x192:
        case 0x193:
        case 0x194:
        case 0x195:
            return 0;
        default:
            return 1;
    }
}
