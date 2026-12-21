#include "m2c.h"

void func_0206386c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    }
}
