#include "m2c.h"

void func_020cc64c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = 1;
    }
}
