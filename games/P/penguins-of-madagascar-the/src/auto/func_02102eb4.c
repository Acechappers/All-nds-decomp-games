/* compiler: dsi/1.1  */
#include "m2c.h"

void *func_02102414(M2C_UNK);                       /* extern */
M2C_UNK func_02102538(void *);                      /* extern */
M2C_UNK func_02102560(void *);                      /* extern */
M2C_UNK func_02102678(void *);                      /* extern */
M2C_UNK func_0210286c(void *, M2C_UNK, M2C_UNK);    /* extern */

s32 func_02102eb4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r4;
    void *temp_r0;

    temp_r0 = func_02102414(0xA);
    func_0210286c(temp_r0 + 0x10, arg0, 0x116);
    func_0210286c(temp_r0 + 0x23C, arg1, 0x116);
    func_02102560(temp_r0);
    func_02102678(temp_r0);
    var_r4 = 1;
    if (M2C_FIELD(temp_r0, s32 *, 4) != 0) {
        var_r4 = 0;
    }
    func_02102538(temp_r0);
    return var_r4;
}
