#include "m2c.h"

M2C_UNK func_0200a204();                      /* extern */

void func_0204c2f8(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x28) & 0x10) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return;
    }
    func_0200a204(arg0 + 0x1C);
}
