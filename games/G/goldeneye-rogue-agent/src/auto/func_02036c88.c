/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02036c88(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r7;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r3 >= temp_r1) {
        var_r0 = M2C_FIELD(arg0, s32 *, 4);
    } else {
        temp_r7 = M2C_FIELD(arg0, s32 *, 0);
        var_r0  = temp_r7 + ((s32) (temp_r3 * (M2C_FIELD(arg0, s32 *, 4) - temp_r7)) / temp_r1);
    }
    M2C_FIELD(arg0, s32 *, 0)   = var_r0;
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
}
