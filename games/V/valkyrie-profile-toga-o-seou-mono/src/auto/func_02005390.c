#include "m2c.h"

M2C_UNK func_02004e7c();                            /* extern */
s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54();                         /* extern */

void func_02005390(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02006a40();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02004e7c();
    func_02006a54(temp_r4);
}
