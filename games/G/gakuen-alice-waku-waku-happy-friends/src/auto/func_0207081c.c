#include "m2c.h"

M2C_UNK func_02058464(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0205869c(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_0207081c(void *arg0) {
    func_02058464(M2C_FIELD(arg0, s32 *, 0x18), 0x1686, 0x1684, 0x1685);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0x18), 0, 0);
    func_02058464(M2C_FIELD(arg0, s32 *, 0x20), 0x1676, 0x1674, 0x1675);
    func_0205869c(M2C_FIELD(arg0, s32 *, 0x20), 0, 0);
}
