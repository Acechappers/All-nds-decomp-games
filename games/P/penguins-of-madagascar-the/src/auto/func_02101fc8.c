#include "m2c.h"

extern M2C_UNK data_0218908c;

void func_02101fc8(M2C_UNK arg0) {
    M2C_UNK (*temp_r3)(M2C_UNK, s32);

    if (M2C_FIELD(&data_0218908c, s32 *, 0) != 0) {
        M2C_FIELD(&data_0218908c, s32 *, 0) = 0;
    }
    temp_r3 = M2C_FIELD(&data_0218908c, M2C_UNK(**)(M2C_UNK, s32), 4);
    if (temp_r3 == NULL) {
        return;
    }
    M2C_FIELD(&data_0218908c, M2C_UNK(**)(M2C_UNK, s32), 4) = NULL;
    temp_r3(arg0, M2C_FIELD(&data_0218908c, s32 *, 0xC));
}
