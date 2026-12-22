#include "m2c.h"

void *func_0201fa54(void *, void *, s32, void *);   /* extern */

void func_0201f9d8(void **arg0, void *arg1, void *arg2) {
    s32 var_r1;
    u32 temp_r1;
    u32 temp_r2;
    void *var_r0;

    var_r0 = func_0201fa54(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    if (var_r0 == (arg1 + 4)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        temp_r2 = M2C_FIELD(var_r0, u32 *, 0xC);
        temp_r1 = M2C_FIELD(arg2, u32 *, 0);
        if (temp_r1 == temp_r2) {
            if ((s32) M2C_FIELD(arg2, s32 *, 4) < (s32) M2C_FIELD(var_r0, s32 *, 0x10)) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
        } else if (temp_r1 < temp_r2) {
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
