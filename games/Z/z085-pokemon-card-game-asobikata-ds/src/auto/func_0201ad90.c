#include "m2c.h"

void func_0201ad90(void *arg0, s8 arg1) {
    void *temp_r3;

    temp_r3                        = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r3, s8 *, 0x32) = arg1;
    if (arg1 == 0) {
        M2C_FIELD(temp_r3, s8 *, 0x34) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) arg1;
}
