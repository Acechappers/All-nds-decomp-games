#include "m2c.h"

M2C_UNK func_02035e58();                            /* extern */

void func_02035b74(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (temp_r1 - 1);
    }
    func_02035e58();
}
