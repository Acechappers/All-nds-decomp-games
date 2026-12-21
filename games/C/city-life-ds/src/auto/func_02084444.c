#include "m2c.h"

s32 func_0202f5fc(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_02055f8c(s32);                         /* extern */
extern s32 data_021a58b8;

void func_02084444(void *arg0) {
    if ((func_0202f5fc(data_021a58b8, 0x20, 0, 0) == 0) && (func_0202f5fc(data_021a58b8, 0x21, 0, 0) == 0) &&
        (func_0202f5fc(data_021a58b8, 0x1A, 0, 0) == 0) && (func_0202f5fc(data_021a58b8, 0x1B, 0, 0) == 0) &&
        (func_0202f5fc(data_021a58b8, 0x1C, 0, 0) == 0) && (func_0202f5fc(data_021a58b8, 0x1D, 0, 0) == 0) &&
        (func_0202f5fc(data_021a58b8, 0x16, 0, 0) == 0) && (func_0202f5fc(data_021a58b8, 0x17, 0, 0) == 0) &&
        (func_0202f5fc(data_021a58b8, 0x18, 0, 0) == 0) && (func_0202f5fc(data_021a58b8, 0x19, 0, 0) == 0) &&
        (func_0202f5fc(data_021a58b8, 0x1E, 0, 0) == 0) && (func_0202f5fc(data_021a58b8, 0x1F, 0, 0) == 0) &&
        (func_0202f5fc(data_021a58b8, 0xD, 0, 0) == 0)) {
        return;
    }
    func_02055f8c(M2C_FIELD(arg0, s32 *, 0x114));
}
