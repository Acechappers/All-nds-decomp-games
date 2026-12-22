#include "m2c.h"

s32 func_020c3200(u32 arg0) {
    switch (arg0) {
        case 0:
            return 4;
        case 1:
            return 5;
        case 2:
            return 6;
        case 4:
            return 2;
        case 5:
        case 6:
        case 7:
            return 0xF;
        case 3:
        default:
            return 3;
    }
}
