#include "m2c.h"

void *func_02088b74(s32);                           /* extern */

s32 func_02086af0(void *arg0) {
    if (M2C_FIELD(func_02088b74(M2C_FIELD(arg0, s32 *, 0x44) + 0x14), s32 *, 0x84) != 0) {
        return 1;
    }
    return 0;
}
