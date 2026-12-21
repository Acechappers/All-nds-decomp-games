#include "engine.h"
#include "m2c.h"

void func_0200ef9c(M2C_UNK);
void func_02011710(M2C_UNK);

extern M2C_UNK data_020e6bd0;

void func_0200ef78(void) {
    func_02011710(1);
    M2C_FIELD(&data_020e6bd0, s32 *, 0xC) = 1;
    func_0200ef9c(1);
}
