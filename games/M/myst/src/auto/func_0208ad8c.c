#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02180220;

void func_0208ad8c(s32 arg0) {
    M2C_FIELD(&data_02180220, s32 *, 0x24) = arg0;
}
