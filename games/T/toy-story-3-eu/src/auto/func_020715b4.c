#include "m2c.h"

s32 func_021175fc();                                /* extern */

s32 func_020715b4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return 0;
    }
    return func_021175fc();
}
