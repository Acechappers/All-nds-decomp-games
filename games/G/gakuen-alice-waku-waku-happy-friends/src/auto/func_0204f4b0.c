#include "m2c.h"

M2C_UNK func_0204f5b0();                            /* extern */
M2C_UNK func_0204f930();                            /* extern */

void *func_0204f4b0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_0204f930(arg0);
    } else {
        func_0204f5b0(arg0);
    }
    return arg0;
}
