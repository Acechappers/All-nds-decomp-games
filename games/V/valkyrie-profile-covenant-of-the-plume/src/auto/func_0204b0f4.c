#include "m2c.h"

s32 func_0204b0f4(void *arg0) {
    M2C_UNK (*temp_r2)(s32, s32);

    temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, s32), 0x38);
    if (temp_r2 == NULL) {
        return 0;
    }
    temp_r2(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40));
    return 1;
}
