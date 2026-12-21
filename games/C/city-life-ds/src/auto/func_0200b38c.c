#include "m2c.h"

M2C_UNK func_020091dc();                            /* extern */
M2C_UNK func_020092e8(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02009334(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_020e5c10;
extern M2C_UNK func_0200b10c;

void func_0200b38c(void) {
    if (M2C_FIELD(&data_020e5c10, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020e5c10, u16 *, 0) = 1U;
    func_020091dc();
    M2C_FIELD(&data_020e5c10, s16 *, 0x10) = 0;
    M2C_FIELD(&data_020e5c10, s32 *, 4)    = 0;
    M2C_FIELD(&data_020e5c10, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020e5c10, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020e5c10, s16 *, 0x34) = 0;
    M2C_FIELD(&data_020e5c10, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_020e5c10, s16 *, 0x38) = 0;
    do {

    } while (func_02009334(6, 1) == 0);
    func_020092e8(6, &func_0200b10c);
}
