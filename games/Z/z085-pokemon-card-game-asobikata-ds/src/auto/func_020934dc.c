#include "m2c.h"

void *func_02071eec();                              /* extern */
M2C_UNK func_02082cfc(s32, s32, u16);               /* extern */
M2C_UNK func_02083028(s32, M2C_UNK *, s32);         /* extern */
extern M2C_UNK data_020dea44;

s32 func_020934dc(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_02071eec();
    if (arg2 < 0) {
        func_02083028(arg1, &data_020dea44, M2C_FIELD(temp_r0, s32 *, 4));
    } else {
        func_02082cfc(arg1, M2C_FIELD(temp_r0, s32 *, 4), M2C_FIELD(temp_r0, u16 *, 2));
    }
    return arg1;
}
