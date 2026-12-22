#include "m2c.h"

M2C_UNK func_020052d8();                      /* extern */
s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54();                         /* extern */

void func_020052a8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02006a40();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_020052d8(arg0 + 0x9C);
    }
    func_02006a54(temp_r4);
}
