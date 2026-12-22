#include "m2c.h"

M2C_UNK func_0200760c(); /* extern */
M2C_UNK func_02007b7c();                     /* extern */
M2C_UNK func_02007d38();                         /* extern */
s32 func_02007da4();                                /* extern */
M2C_UNK func_0202a504();                            /* extern */

void func_02029184(void) {
    s32 temp_r4;

    func_0202a504();
    func_0200760c(0, 0, 0, 0);
    temp_r4 = func_02007da4();
    func_02007b7c(1);
    func_02007d38(temp_r4);
}
