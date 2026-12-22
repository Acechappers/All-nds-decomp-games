#include "m2c.h"

s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54();                         /* extern */
M2C_UNK func_02008068();                     /* extern */

void func_02007eb4(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02006a40();
    func_02008068(arg1);
    func_02006a54(temp_r4);
}
