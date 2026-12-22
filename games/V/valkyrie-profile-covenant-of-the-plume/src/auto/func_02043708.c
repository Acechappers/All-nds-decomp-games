#include "m2c.h"

M2C_UNK func_02013994(); /* extern */
extern M2C_UNK data_020b75c0;
extern M2C_UNK data_020b75c8;

void func_02043708(M2C_UNK arg0) {
    func_02013994(&data_020b75c8, arg0, 0xFF);
    if (M2C_FIELD(&data_020b75c0, M2C_UNK(**)(s32, M2C_UNK *), 0) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b75c0, M2C_UNK(**)(s32, M2C_UNK *), 0)(M2C_FIELD(&data_020b75c0, s32 *, 4), &data_020b75c8);
}
