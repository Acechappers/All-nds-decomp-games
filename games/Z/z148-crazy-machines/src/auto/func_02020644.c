#include "m2c.h"

s32 func_020340d0();                                /* extern */

s32 func_02020644(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C4) == 0) {
        return 0;
    }
    return func_020340d0();
}
