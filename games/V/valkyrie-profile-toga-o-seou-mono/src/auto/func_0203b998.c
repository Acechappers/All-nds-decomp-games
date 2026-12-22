#include "m2c.h"

s32 func_02038db8();                             /* extern */
s32 func_02039020();                             /* extern */
s32 func_02039028();                             /* extern */

void func_0203b998(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;

    temp_r7 = M2C_FIELD(arg0, s32 *, 4);
    temp_r6 = func_02038db8(temp_r7);
    temp_r4 = func_02039020(temp_r7);
    var_r0  = func_02039028(temp_r7);
    temp_r1 = temp_r6 - M2C_FIELD(arg0, s32 *, 0x34);
    if (var_r0 >= temp_r1) {
        var_r0 = temp_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + var_r0);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + temp_r4);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + var_r0);
}
