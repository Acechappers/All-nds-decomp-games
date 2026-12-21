#include "m2c.h"

s32 func_0203ce84(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0205a648(s32, s32, s32);               /* extern */

void func_0203d01c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0203ce84(arg0, 0);
    func_0205a648(M2C_FIELD(arg0, s32 *, 0x288), temp_r4, func_0203ce84(arg0, 1));
}
