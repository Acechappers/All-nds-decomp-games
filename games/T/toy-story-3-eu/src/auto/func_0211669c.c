#include "m2c.h"

s32 func_02056bc0();                                /* extern */

s32 func_0211669c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x164) != 0) && (func_02056bc0() != 0)) {
        return 1;
    }
    return 0;
}
