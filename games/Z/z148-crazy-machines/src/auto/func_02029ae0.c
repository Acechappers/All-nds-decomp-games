#include "m2c.h"

void func_02029ae0(void *arg0) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0x58);
    *temp_r1 |= 1;
}
