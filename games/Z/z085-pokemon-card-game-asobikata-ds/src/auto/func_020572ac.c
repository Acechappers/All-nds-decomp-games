#include "m2c.h"

s32 func_020199f4();                                /* extern */
M2C_UNK func_02019dac(s32, M2C_UNK);                /* extern */
M2C_UNK func_02057360(s32);                         /* extern */

void func_020572ac(void *arg0, M2C_UNK arg1) {
    func_02057360(M2C_FIELD(arg0, s32 *, 0x20));
    func_02019dac(func_020199f4(), arg1);
}
