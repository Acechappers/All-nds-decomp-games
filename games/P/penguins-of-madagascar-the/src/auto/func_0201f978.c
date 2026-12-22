#include "m2c.h"

void *func_0201fac0(void *, s32 *, s32, void *);    /* extern */

void func_0201f978(void **arg0, void *arg1, s32 *arg2) {
    s32 var_r1;
    void *var_r0;

    var_r0 = func_0201fac0(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    if (var_r0 == (arg1 + 4)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        if ((s32) *arg2 < (s32) M2C_FIELD(var_r0, s32 *, 0xC)) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
    }
    if (var_r1 != 0) {
        var_r0 = arg1 + 4;
    }
    *arg0 = var_r0;
}
