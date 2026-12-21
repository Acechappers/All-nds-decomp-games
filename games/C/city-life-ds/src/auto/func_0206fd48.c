#include "m2c.h"

s32 func_020700a0();                                /* extern */

s32 func_0206fd48(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 4;
    }
    return func_020700a0();
}
