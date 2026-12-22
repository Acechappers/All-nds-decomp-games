#include "m2c.h"

M2C_UNK func_0202d980();                            /* extern */
extern M2C_UNK data_020b33c0;

void func_0202cec0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_0202d980();
    if ((M2C_FIELD(&data_020b33c0, s32 *, 4) == 1) && (arg0 == 1)) {
        return;
    }
    if (M2C_FIELD(&data_020b33c0, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, s32), 8) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b33c0, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, s32), 8)(arg1, arg2, arg3, arg4);
}
