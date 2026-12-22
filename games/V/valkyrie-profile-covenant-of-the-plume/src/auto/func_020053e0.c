#include "m2c.h"

M2C_UNK func_02004e7c();                            /* extern */
s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54();                         /* extern */

void func_020053e0(void) {
    s32 temp_r4;

    temp_r4 = func_02006a40();
    func_02004e7c();
    func_02006a54(temp_r4);
}
