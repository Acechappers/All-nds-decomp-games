#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_020272c4(void *);                      /* extern */
M2C_UNK func_02050c40(s32);                         /* extern */

void *func_0202f21c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r4 != 0) {
        func_02050c40(temp_r4);
        func_0200a84c(temp_r4);
    }
    func_020272c4(arg0);
    return arg0;
}
