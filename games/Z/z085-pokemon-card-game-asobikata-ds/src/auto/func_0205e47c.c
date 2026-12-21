#include "m2c.h"

void *func_02068180();                              /* extern */
M2C_UNK func_020706a8(s32, M2C_UNK);                /* extern */
M2C_UNK func_02070740(s32);                         /* extern */

void func_0205e47c(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(func_02068180(), s32 *, 0x68);
    func_020706a8(temp_r4, 1);
    func_02070740(temp_r4);
    func_020706a8(temp_r4, 2);
    func_02070740(temp_r4);
}
