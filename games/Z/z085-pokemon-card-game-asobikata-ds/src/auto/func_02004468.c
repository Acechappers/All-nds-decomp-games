#include "m2c.h"

void *func_02068180();                              /* extern */

void func_02004468(s32 arg0, s16 arg1, s16 arg2) {
    void *temp_r0;

    temp_r0                          = M2C_FIELD(func_02068180(), void **, 0x68);
    M2C_FIELD(temp_r0, s16 *, 0x296) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x298) = arg2;
}
