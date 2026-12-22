#include "m2c.h"

M2C_UNK func_02108d6c(s32);                         /* extern */
extern M2C_UNK data_021bd1f8;

void func_0204370c(void) {
    func_02108d6c(0x411B);
    M2C_FIELD(&data_021bd1f8, s32 *, 0x95C) = 0xF;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x960) = 0xF;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x974) = 0;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x978) = 0;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x970) = 0;
}
