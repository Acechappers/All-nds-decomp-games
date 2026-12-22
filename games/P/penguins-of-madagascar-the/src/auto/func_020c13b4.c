/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_02038918(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020c13e0(void *, s32);                 /* extern */

void func_020c13b4(void *arg0) {
    func_020c13e0(arg0, M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x3C) = func_02038918(0x118, 0x348);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}
