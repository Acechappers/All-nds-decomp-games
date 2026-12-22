#include "m2c.h"

extern M2C_UNK data_020b6d98;

void func_02041e90(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_020b6d98, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK), 0x728) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b6d98, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK), 0x728)(M2C_FIELD(&data_020b6d98, s32 *, 0x72C), arg1, arg0);
}
