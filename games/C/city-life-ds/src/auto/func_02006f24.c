#include "engine.h"
#include "m2c.h"

M2C_UNK func_0200539c(M2C_UNK);
void func_02006cfc(M2C_UNK);

extern M2C_UNK data_020e3f44;

void func_02006f24(void) {
    if (M2C_FIELD(&data_020e3f44, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020e3f44, u16 *, 0) = 1U;
    func_02006cfc(1);
    M2C_FIELD(&data_020e3f44, s32 *, 4) = 0;
    M2C_FIELD(&data_020e3f44, s32 *, 8) = 0;
    func_0200539c(0x10);
}
