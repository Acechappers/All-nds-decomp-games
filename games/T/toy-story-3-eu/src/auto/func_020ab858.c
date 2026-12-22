#include "m2c.h"

s8 *func_020aa11c(s32, s32, M2C_UNK);               /* extern */
extern s32 data_021b06fc;

s8 *func_020ab858(void *arg0, M2C_UNK arg1) {
    s8 *temp_r0;

    data_021b06fc += 1;
    if (M2C_FIELD(arg0, u16 *, 8) != 0) {
        temp_r0 = func_020aa11c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg1);
        if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
            return temp_r0;
        }
    }
    return NULL;
}
