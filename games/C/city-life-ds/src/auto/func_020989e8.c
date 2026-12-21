#include "m2c.h"

s32 func_02098c84();                                /* extern */
s32 func_02098c94(M2C_UNK);                         /* extern */
s32 func_02098ca4(M2C_UNK);                         /* extern */
extern M2C_UNK data_020a12f0;

u16 func_020989e8(M2C_UNK arg0) {
    if (func_02098c84() != 0) {
        return M2C_FIELD(&data_020a12f0, u16 *, 4);
    }
    if (func_02098c94(arg0) != 0) {
        return M2C_FIELD(&data_020a12f0, u16 *, 0);
    }
    if (func_02098ca4(arg0) != 0) {
        return M2C_FIELD(&data_020a12f0, u16 *, 2);
    }
    return 0U;
}
