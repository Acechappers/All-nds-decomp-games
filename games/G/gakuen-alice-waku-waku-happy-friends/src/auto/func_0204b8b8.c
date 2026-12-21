#include "m2c.h"

M2C_UNK func_0204b70c(void *, M2C_UNK);             /* extern */
s32 func_0204b754(void *);                          /* extern */
s32 func_0204b75c(void *);                          /* extern */

void func_0204b8b8(s32 *arg0) {
    s32 var_r5;
    void *var_r6;

    var_r5 = 0;
    if ((s32) *arg0 <= 0) {
        return;
    }
    var_r6 = ((s8 *) arg0 + 4);
    do {
        if (((func_0204b75c(var_r6) == 1) || (func_0204b75c(var_r6) == 2)) && (func_0204b754(var_r6) != 7)) {
            func_0204b70c(var_r6, 1);
        }
        var_r5 += 1;
        var_r6 += 0x38;
    } while (var_r5 < (s32) *arg0);
}
