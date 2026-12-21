#include "m2c.h"

s32 func_02077154();                                /* extern */
M2C_UNK func_02077188(s32, M2C_UNK);                /* extern */
M2C_UNK func_020841a0(s32);                         /* extern */

void func_02084138(void *arg0) {
    func_020841a0(M2C_FIELD(arg0, s32 *, 0x24));
    func_02077188(func_02077154(), 5);
}
