#include "m2c.h"

s32 func_0200d068();                                /* extern */
s32 func_0203006c(void *, s32);                     /* extern */
s32 func_020300d8();                                /* extern */

s32 func_02030338(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 (*temp_r3)(M2C_UNK, M2C_UNK, M2C_UNK);

    if (func_020300d8() == 0) {
        return 1;
    }
    temp_r3 = M2C_FIELD(arg0, s32(**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x1C);
    if (temp_r3 == NULL) {
        return 1;
    }
    if (temp_r3(arg1, arg2, arg3) == 1) {
        return 0;
    }
    return func_0203006c(arg0, func_0200d068());
}
