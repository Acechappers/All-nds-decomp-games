#include "m2c.h"

void func_0206a824(void *arg0) {
    void *temp_r1;

    temp_r1                         = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_r1, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x18) - 1);
}
