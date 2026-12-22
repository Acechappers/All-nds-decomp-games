#include "m2c.h"

M2C_UNK func_0203f110();        /* extern */
extern M2C_UNK data_0209a3f4;
extern M2C_UNK data_0209a400;
extern M2C_UNK data_0209a41c;
extern M2C_UNK data_0209a428;

s32 func_0203f520(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);

    if (arg0 == NULL) {
        func_0203f110(&data_0209a3f4, &data_0209a400);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0203f110(&data_0209a41c, &data_0209a428);
        return 0;
    }
    if (arg1 == 1) {
        return M2C_FIELD(arg0, s32 *, 0xC);
    }
    if (arg1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0x10);
    }
    temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x38);
    if (temp_r2 != NULL) {
        temp_r2(M2C_FIELD(arg0, s32 *, 0x3C), -3);
    }
    return 0;
}
