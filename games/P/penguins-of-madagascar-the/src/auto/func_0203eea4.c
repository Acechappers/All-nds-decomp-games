#include "m2c.h"

M2C_UNK func_0203ef00();                            /* extern */

s32 *func_0203eea4(s32 *arg0, s32 *arg1) {
    s32 temp_r1;

    func_0203ef00();
    temp_r1 = *arg1;
    *arg1   = 0;
    *arg0   = temp_r1 | 0x80000000;
    return arg0;
}
