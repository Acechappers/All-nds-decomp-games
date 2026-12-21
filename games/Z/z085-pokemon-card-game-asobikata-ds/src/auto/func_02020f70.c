#include "m2c.h"

void func_02020f70(void **arg0, void *arg1, s8 arg2, s8 arg3) {
    M2C_FIELD(arg1, s8 *, 0x5F) = arg2;
    M2C_FIELD(arg1, s8 *, 0x5E) = arg3;
    M2C_FIELD(*arg0, M2C_UNK(**)(), 0x188)(arg0, arg1);
}
