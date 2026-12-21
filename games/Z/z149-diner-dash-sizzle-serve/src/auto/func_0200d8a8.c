#include "m2c.h"

void *func_02032d70(s8);                            /* extern */

void func_0200d8a8(void *arg0, s8 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                    = func_02032d70(arg1);
    M2C_FIELD(arg0, s32 *, 0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 4)  = arg2;
    M2C_FIELD(arg0, s32 *, 8)  = (s32) M2C_FIELD(temp_r0, u8 *, 2);
}
