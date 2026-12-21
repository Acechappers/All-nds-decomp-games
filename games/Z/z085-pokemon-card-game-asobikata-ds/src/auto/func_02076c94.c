#include "m2c.h"

s32 func_020761a8();                                /* extern */

s32 func_02076c94(void **arg0) {
    if (*arg0 == NULL) {
        return 0;
    }
    if (func_020761a8() != 0) {
        return 1;
    }
    if (M2C_FIELD(*arg0, s32 *, 0xC) != 0) {
        return 1;
    }
    return 0;
}
