#include "m2c.h"

s32 func_02071eb4();                                /* extern */
M2C_UNK func_02082cfc(s32, s32, s32);               /* extern */
M2C_UNK func_02083028(s32, M2C_UNK *, s32);         /* extern */
s32 func_020c05b0();                                /* extern */
extern M2C_UNK data_020dea34;

s32 func_0209322c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = func_02071eb4();
    if (arg2 < 0) {
        func_02083028(arg1, &data_020dea34, temp_r4);
    } else {
        func_02082cfc(arg1, temp_r4, func_020c05b0());
    }
    return arg1;
}
