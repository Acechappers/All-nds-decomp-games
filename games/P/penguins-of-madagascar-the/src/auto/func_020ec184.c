#include "m2c.h"

void func_020ec184(void *arg0, s8 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s8 *, 0xC1) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s8 *, 0xC3) = 1;
}
