#include "m2c.h"

s32 func_0202f5fc(s32, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_0213f114;
extern s32 data_021a58b8;

s32 func_0209a3d4(void *arg0) {
    M2C_UNK sp0;

    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return 0;
    }
    if ((func_0202f5fc(data_021a58b8, 0x2E, &sp0, 0) != 0) || (func_0202f5fc(data_021a58b8, 0x22, NULL, 0) != 0)) {
        M2C_FIELD(&data_0213f114, s8 *, 0x109) = 1;
    }
    return 0;
}
