#include "m2c.h"

M2C_UNK func_0200f4e8(s32, M2C_UNK, s32);           /* extern */

void func_02028f78(void *arg0) {
    s32 temp_ip;
    s32 temp_r3;

    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_ip                     = M2C_FIELD(arg0, s32 *, 0);
    if (temp_ip != 0) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r3 != 0) {
            func_0200f4e8(temp_ip, 0, temp_r3 * 0xC);
        }
    }
}
