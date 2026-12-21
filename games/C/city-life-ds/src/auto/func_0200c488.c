#include "m2c.h"

M2C_UNK func_020091dc();

M2C_UNK func_020092e8(M2C_UNK, M2C_UNK *);

s32 func_02009334(M2C_UNK, M2C_UNK);

extern M2C_UNK data_020e5cb4;
extern M2C_UNK func_0200c654;

void func_0200c488(void) {
    if (M2C_FIELD(&data_020e5cb4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020e5cb4, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020e5cb4, s32 *, 4)    = 0;
    M2C_FIELD(&data_020e5cb4, s32 *, 8)    = 0;
    M2C_FIELD(&data_020e5cb4, s32 *, 0x20) = 0;
    M2C_FIELD(&data_020e5cb4, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020e5cb4, s32 *, 0x10) = 0;
    func_020091dc();
    do {

    } while (func_02009334(5, 1) == 0);
    func_020092e8(5, &func_0200c654);
}
