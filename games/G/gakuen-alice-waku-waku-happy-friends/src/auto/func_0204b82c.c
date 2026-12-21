#include "m2c.h"

M2C_UNK func_0204b6b0(void *);                      /* extern */

void func_0204b82c(s32 *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) *arg0 <= 0) {
        return;
    }
    var_r5 = ((s8 *) arg0 + 4);
    do {
        func_0204b6b0(var_r5);
        var_r4 += 1;
        var_r5 += 0x38;
    } while (var_r4 < (s32) *arg0);
}
