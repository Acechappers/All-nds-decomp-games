#include "engine.h"
#include "m2c.h"

void func_020c164c(M2C_UNK, M2C_UNK);

s32 func_020c4598(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r3;

    temp_r3 = arg1 + 4;
    if (temp_r3 <= 0xF) {
        if ((s32) M2C_FIELD((arg0 + (temp_r3 * 2)), s16 *, 4) < 0) {
            func_020c164c(arg0, arg1);
            M2C_FIELD(arg0, s8 *, 0x5A8) = 2;
            return 1;
        }
        temp_r0 = func_020c4598(arg0, temp_r3);
        if (temp_r0 != 0) {
            func_020c164c(arg0, arg1);
        }
        return temp_r0;
    }
    return 0;
}
