#include "m2c.h"

M2C_UNK func_0201a6b4();                            /* extern */
s32 func_0201c6cc();                                /* extern */
M2C_UNK func_0201c6e0(s32);                         /* extern */

void func_0201ab78(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0201c6cc();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0201a6b4();
    func_0201c6e0(temp_r4);
}
