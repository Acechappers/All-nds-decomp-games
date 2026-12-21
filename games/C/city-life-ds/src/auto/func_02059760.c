#include "m2c.h"

void func_02059760(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x888) == arg1) {
        M2C_FIELD(arg0, s32 *, 0x880) = 1;
    }
}
