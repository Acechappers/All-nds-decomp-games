/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020431c0();                            /* extern */
s32 func_02044b4c();                                /* extern */
M2C_UNK func_02044b60(s32);                         /* extern */

void func_020432d8(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02044b4c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020431c0();
    func_02044b60(temp_r4);
}
