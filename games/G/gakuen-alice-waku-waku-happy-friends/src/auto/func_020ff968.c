#include "m2c.h"

M2C_UNK func_02032338(s32);                         /* extern */

void func_020ff968(void *arg0) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 8);
    } else {
        var_r0 = 0;
    }
    func_02032338(var_r0);
}
