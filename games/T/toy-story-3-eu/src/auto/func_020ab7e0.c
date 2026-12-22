#include "m2c.h"

s32 func_020a9ffc(s32, s32, M2C_UNK);               /* extern */
extern s32 data_021b06fc;

s32 func_020ab7e0(void *arg0, M2C_UNK arg1) {
    data_021b06fc += 1;
    if (M2C_FIELD(arg0, u16 *, 8) == 0) {
        return 0;
    }
    return func_020a9ffc(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg1);
}
