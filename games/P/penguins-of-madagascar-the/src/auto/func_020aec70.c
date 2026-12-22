#include "m2c.h"

M2C_UNK func_020a7168(void *);                      /* extern */

void func_020aec70(void *arg0) {
    void *var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x14) == 0) {
        var_r0 = NULL;
    } else {
        var_r0 = arg0 + 0x18;
    }
    func_020a7168(var_r0);
}
