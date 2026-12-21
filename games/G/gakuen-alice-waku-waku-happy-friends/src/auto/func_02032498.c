#include "m2c.h"

M2C_UNK func_02029988(s32, M2C_UNK);                /* extern */

void func_02032498(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    func_02029988(M2C_FIELD(arg0, s32 *, 0x24), 0);
}
