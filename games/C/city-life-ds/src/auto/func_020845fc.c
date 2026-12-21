#include "m2c.h"

s32 func_0202f5fc(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_02084640();                                /* extern */
extern M2C_UNK data_0213f114;
extern s32 data_021a58b8;

void func_020845fc(void) {
    if (func_02084640() != 0) {
        return;
    }
    if (func_0202f5fc(data_021a58b8, 0xD, 0, 0) != 0) {
        M2C_FIELD(&data_0213f114, s8 *, 0x109) = 1;
    }
}
