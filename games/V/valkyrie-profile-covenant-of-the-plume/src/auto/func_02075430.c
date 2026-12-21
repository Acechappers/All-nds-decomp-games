#include "m2c.h"

void func_02075430(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xFC) > 1U) {
        M2C_FIELD(arg0, u32 *, 0xFC) = 7U;
    }
}
