#include "m2c.h"

M2C_UNK func_021022bc(void *, void *);              /* extern */
void *func_02102414(M2C_UNK);                       /* extern */
M2C_UNK func_02102538(void *);                      /* extern */
M2C_UNK func_02102560(void *);                      /* extern */
M2C_UNK func_02102678(void *);                      /* extern */

void func_0210272c(s32 arg0) {
    void *temp_r0;

    temp_r0                         = func_02102414(0x80000000);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18) = arg0;
    func_021022bc(temp_r0 + 0x10, temp_r0 + 0x14);
    func_02102560(temp_r0);
    func_02102678(temp_r0);
    func_02102538(temp_r0);
}
