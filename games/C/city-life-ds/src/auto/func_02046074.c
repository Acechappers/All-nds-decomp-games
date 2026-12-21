#include "m2c.h"

M2C_UNK func_0202d26c(s32);                         /* extern */
M2C_UNK func_02068250(s32);                         /* extern */

void func_02046074(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, s8 *, 4) = 0;
    temp_r4                  = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_02068250(temp_r4);
        func_0202d26c(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
}
