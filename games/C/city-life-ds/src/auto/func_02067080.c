#include "m2c.h"

void func_02067080(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s8 *, 0x1048)  = 0;
    M2C_FIELD(arg0, s16 *, 0x1042) = arg1;
    M2C_FIELD(arg0, s16 *, 0x1044) = arg2;
    M2C_FIELD(arg0, s8 *, 0x1048)  = 1;
}
