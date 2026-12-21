#include "m2c.h"

s32 func_02033044();                                /* extern */

s32 func_02033118(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xDD) == 0xFF) {
        return 0;
    }
    return func_02033044();
}
