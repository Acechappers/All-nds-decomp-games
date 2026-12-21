#include "m2c.h"

void func_02051294(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = (s32) M2C_FIELD(arg0, s16 *, 0x3C);
    *arg2 = (s32) M2C_FIELD(arg0, s16 *, 0x3E);
}
