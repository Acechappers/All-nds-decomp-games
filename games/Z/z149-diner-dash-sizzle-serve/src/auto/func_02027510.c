#include "m2c.h"

void *func_02026d40();                              /* extern */
M2C_UNK func_02026e9c(s32, void *);                 /* extern */
s32 func_02033044();                                /* extern */

void func_02027510(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5                        = func_02033044();
    temp_r0                        = func_02026d40();
    M2C_FIELD(temp_r0, s32 *, 8)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg2;
    func_02026e9c(temp_r5, temp_r0);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
}
