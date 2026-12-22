#include "m2c.h"

M2C_UNK func_02023810();                            /* extern */
extern M2C_UNK data_021ae0b4;

void func_020491d4(void) {
    M2C_FIELD(&data_021ae0b4, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021ae0b4, s32 *, 0x10) = 0;
    M2C_FIELD(&data_021ae0b4, s32 *, 0xC)  = 0;
    if (M2C_FIELD(&data_021ae0b4, s32 *, 8) != 0) {
        func_02023810();
    }
    M2C_FIELD(&data_021ae0b4, s32 *, 8) = 0;
}
