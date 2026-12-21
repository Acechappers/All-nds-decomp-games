#include "m2c.h"

M2C_UNK func_020bcdac(s32);                         /* extern */

void func_020bcdb8(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 * 2;
    if (temp_r0 <= 0x10U) {
        return;
    }
    func_020bcdac(temp_r0 - 0x10);
}
