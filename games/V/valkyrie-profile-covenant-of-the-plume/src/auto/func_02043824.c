#include "m2c.h"

extern M2C_UNK data_020b76d0;

void func_02043824(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_020b76d0, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK), 4) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b76d0, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK), 4)(M2C_FIELD(&data_020b76d0, s32 *, 0), arg1, arg0);
}
