#include "m2c.h"

void func_02013c30(s32 *arg0) {
    s32 var_r2;

    var_r2 = *arg0;
    if (var_r2 & 3) {
        var_r2 += (4 - var_r2) & 3;
    }
    *arg0 = var_r2 + 4;
}
