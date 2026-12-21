#include "m2c.h"

s32 func_020199f4();                                /* extern */
M2C_UNK func_02019b40(s32);                         /* extern */
M2C_UNK func_0201a470(s32, M2C_UNK);                /* extern */
M2C_UNK func_0201a4d0(s32, M2C_UNK);                /* extern */

void func_02067e2c(void) {
    s32 temp_r0;

    temp_r0 = func_020199f4();
    func_0201a4d0(temp_r0, 0);
    func_0201a470(temp_r0, 0x10);
    func_0201a470(temp_r0, 3);
    func_02019b40(temp_r0);
}
