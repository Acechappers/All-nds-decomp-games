#include "m2c.h"

void func_02039234(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 1) {
        M2C_FIELD(arg0, s32 *, 0x160) = 1;
    }
}
