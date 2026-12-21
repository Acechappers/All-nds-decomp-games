#include "m2c.h"

M2C_UNK func_020bcd3c();                            /* extern */
M2C_UNK func_020bcd50();                            /* extern */

s32 func_02055aa8(u8 *arg0) {
    u8 temp_r4;

    func_020bcd3c();
    temp_r4 = *arg0;
    func_020bcd50();
    if (!(temp_r4 & 1)) {
        return 0;
    }
    if (temp_r4 & 2) {
        return 2;
    }
    if (temp_r4 & 4) {
        return 4;
    }
    if (temp_r4 & 8) {
        return 8;
    }
    if (temp_r4 & 0x10) {
        return 0x10;
    }
    if (temp_r4 & 0x20) {
        return 0x20;
    }
    return 1;
}
