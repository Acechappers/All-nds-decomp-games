#include "m2c.h"

void func_0206b788(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xF8) > 0) {
        M2C_FIELD(arg0, s32 *, 0x100) = arg1;
    }
}
