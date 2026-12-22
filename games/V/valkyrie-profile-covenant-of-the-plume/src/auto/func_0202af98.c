#include "m2c.h"

M2C_UNK func_02007b7c();                     /* extern */
M2C_UNK func_02007d38();                         /* extern */
s32 func_02007da4();                                /* extern */

void func_0202af98(void) {
    s32 temp_r4;

    temp_r4 = func_02007da4();
    func_02007b7c(1);
    func_02007d38(temp_r4);
}
