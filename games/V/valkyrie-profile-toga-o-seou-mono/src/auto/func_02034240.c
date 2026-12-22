#include "m2c.h"

s32 func_0202e048();               /* extern */
s32 func_0202e320();                                /* extern */
s32 func_02034098();                             /* extern */
M2C_UNK func_02034cdc();           /* extern */

s32 func_02034240(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r0;

    if (func_02034098(arg1) == 1) {
        func_02034cdc(arg1 + 0x10, arg2 - 0x10, 0);
    }
    temp_r0                   = func_0202e048(arg3, arg1 + 0x10, arg2);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_0202e320();
    return 1;
}
