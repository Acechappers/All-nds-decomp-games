#include "m2c.h"

s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */

void func_02108f68(void *arg0) {
    func_0207728c(func_02077154(), 3);
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
}
