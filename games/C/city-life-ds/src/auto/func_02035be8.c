#include "m2c.h"

M2C_UNK func_02035d6c();                            /* extern */

void func_02035be8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (temp_r1 - 1);
    }
    func_02035d6c();
}
