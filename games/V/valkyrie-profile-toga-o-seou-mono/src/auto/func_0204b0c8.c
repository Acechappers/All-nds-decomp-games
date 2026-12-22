#include "m2c.h"

s32 func_0204b0c8(void *arg0) {
    M2C_UNK (*temp_r2)(s32, s32);

    temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, s32), 0x2C);
    if (temp_r2 == NULL) {
        return 0;
    }
    temp_r2(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
    return 1;
}
