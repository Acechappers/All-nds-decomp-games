#include "m2c.h"

s32 func_02088750();                                /* extern */

s32 func_020887ac(void) {
    if (func_02088750() & 0x10000000) {
        return 1;
    }
    return 0;
}
