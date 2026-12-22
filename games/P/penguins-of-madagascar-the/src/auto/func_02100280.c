#include "m2c.h"

M2C_UNK func_0212de04(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 data_0218908c;
extern M2C_UNK data_0218a08c;
extern M2C_UNK data_0218a240;

void func_02100280(void) {
    data_0218908c                           = 1;
    M2C_FIELD(&data_0218a08c, s32 *, 0x1AC) = (s32) (M2C_FIELD(&data_0218a08c, s32 *, 0x1AC) + 1);
    func_0212de04(&data_0218a240, 0, 0);
}
