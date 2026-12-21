#include "m2c.h"

void func_02028f0c(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0x24) = arg1;
    M2C_FIELD(arg0, s16 *, 0x26) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x58)(arg0);
}
