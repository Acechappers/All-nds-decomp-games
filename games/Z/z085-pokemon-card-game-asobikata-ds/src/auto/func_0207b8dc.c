#include "m2c.h"

M2C_UNK func_0207b86c(void *, void *, s32);         /* extern */

void func_0207b8dc(void *arg0) {
    s32 var_r6;

    var_r6 = M2C_FIELD(arg0, s32 *, 0x32C);
    if (var_r6 == M2C_FIELD(arg0, s32 *, 0x330)) {
        return;
    }
    do {
        func_0207b86c(arg0, arg0 + 0xC + (var_r6 * 8), M2C_FIELD((arg0 + (var_r6 * 8)), s32 *, 0x10));
        var_r6 += 1;
        if (var_r6 >= 0x64) {
            var_r6 = 0;
        }
    } while (var_r6 != M2C_FIELD(arg0, s32 *, 0x330));
}
