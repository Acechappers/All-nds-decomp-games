/* compiler: dsi/1.1  */
#include "m2c.h"

void *func_02102414(M2C_UNK);                       /* extern */
M2C_UNK func_02102538(void *);                      /* extern */
M2C_UNK func_02102560(void *);                      /* extern */
M2C_UNK func_02102678(void *);                      /* extern */
M2C_UNK func_02102800(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0210286c(void *, M2C_UNK, M2C_UNK);    /* extern */

s32 func_021030bc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0                         = func_02102414(0x16);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    func_02102800(temp_r0 + 0x14, arg1, 0x10);
    func_0210286c(temp_r0 + 0x24, arg0, 0x116);
    func_02102560(temp_r0);
    func_02102678(temp_r0);
    temp_r4 = M2C_FIELD(temp_r0, s32 *, 0x10);
    func_02102538(temp_r0);
    return temp_r4;
}
