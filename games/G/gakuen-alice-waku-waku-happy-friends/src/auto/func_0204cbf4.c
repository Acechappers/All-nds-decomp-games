#include "m2c.h"

M2C_UNK func_0204ca78(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0204cbf4(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) *arg0 <= 0) {
        return;
    }
    var_r5 = ((s8 *) arg0 + 4);
    do {
        func_0204ca78(var_r5, arg1, arg2);
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < (s32) *arg0);
}
