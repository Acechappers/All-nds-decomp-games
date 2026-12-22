#include "m2c.h"

extern M2C_UNK data_020b6ae0;

void func_02041d70(void) {
    if (M2C_FIELD(&data_020b6ae0, M2C_UNK(**)(s32), 8) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b6ae0, M2C_UNK(**)(s32), 8)(M2C_FIELD(&data_020b6ae0, s32 *, 0xC));
}
