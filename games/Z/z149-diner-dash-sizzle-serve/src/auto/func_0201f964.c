#include "m2c.h"

extern M2C_UNK data_020acdd8;
extern M2C_UNK data_020c8518;

s32 func_0201f964(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if ((M2C_FIELD(&data_020c8518, s32(**)(M2C_UNK, M2C_UNK, M2C_UNK, s32), 0x81C) != NULL) &&
        (M2C_FIELD(&data_020acdd8, u8 *, 0x60) != 0)) {
        return M2C_FIELD(&data_020c8518, s32(**)(M2C_UNK, M2C_UNK, M2C_UNK, s32),
                         0x81C)(arg0, arg1, arg2, M2C_FIELD(&data_020c8518, s32 *, 0x820));
    }
    return 0;
}
