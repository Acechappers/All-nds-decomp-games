#include "m2c.h"

void func_02050f98(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0x46) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0xC4)(arg0, arg1);
}
