#include "m2c.h"

extern M2C_UNK data_020b63b4;
extern M2C_UNK data_020b66a4;

void func_0204076c(s32 arg0) {
    if (M2C_FIELD(&data_020b66a4, M2C_UNK(**)(s32), 0) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b66a4, M2C_UNK(**)(s32), 0)(M2C_FIELD(&data_020b66a4, s32 *, 4));
    if (M2C_FIELD(&data_020b63b4, s32 *, 8) == 0) {
        M2C_FIELD(&data_020b63b4, s32 *, 0) = arg0;
    }
    M2C_FIELD(&data_020b63b4, s32 *, 8) = (s32) (M2C_FIELD(&data_020b63b4, s32 *, 8) + 1);
}
