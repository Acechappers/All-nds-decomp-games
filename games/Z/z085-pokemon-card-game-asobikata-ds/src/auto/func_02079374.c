#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
s32 func_02073ae8(void *);                          /* extern */
M2C_UNK func_02074654(void *, s32, s32);            /* extern */

void func_02079374(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (M2C_FIELD(temp_r4, s32 *, 4) == 0) {
        func_0207194c();
    }
    func_02074654(*arg0, func_02073ae8(*arg0), M2C_FIELD(temp_r4, s32 *, 8) + ((M2C_FIELD(temp_r4, s32 *, 4) - 1) * 8));
}
