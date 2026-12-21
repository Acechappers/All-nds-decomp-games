#include "m2c.h"

extern M2C_UNK data_020fc530;
extern s8 data_020fc56c;

void func_02032800(void) {
    M2C_FIELD(&data_020fc530, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020fc530, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020fc530, s32 *, 0x1C) = 1;
    M2C_FIELD(&data_020fc530, s32 *, 0xC)  = 1;
    if (data_020fc56c == 1) {
        M2C_FIELD(&data_020fc530, s32 *, 0x10) = 0;
    }
    if (data_020fc56c == 2) {
        M2C_FIELD(&data_020fc530, s32 *, 0x10) = 0x2D;
    }
    if (data_020fc56c == 3) {
        M2C_FIELD(&data_020fc530, s32 *, 0x10) = 0x5A;
    }
    if (data_020fc56c == 4) {
        M2C_FIELD(&data_020fc530, s32 *, 0x10) = 0x87;
    }
}
