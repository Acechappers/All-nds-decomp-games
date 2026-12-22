#include "m2c.h"

s32 func_02117770();                                /* extern */

s32 func_02071660(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return 1;
    }
    return func_02117770();
}
