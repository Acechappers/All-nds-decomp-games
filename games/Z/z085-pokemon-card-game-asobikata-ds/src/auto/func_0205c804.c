#include "m2c.h"

M2C_UNK func_0205c944(void *);                      /* extern */
M2C_UNK func_02068180();                            /* extern */
M2C_UNK func_02068c7c();                            /* extern */

void func_0205c804(void *arg0) {
    s32 temp_r0;

    func_02068180();
    func_02068c7c();
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    if (temp_r0 != 4) {
        return;
    }
    func_0205c944(arg0);
}
