#include "m2c.h"

void *func_02023504(void *, void *, s32, void *);   /* extern */

void func_020232c0(void **arg0, void *arg1, void *arg2) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r1;
    void *var_r0;

    var_r0 = func_02023504(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    if (var_r0 == (arg1 + 4)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        temp_r2 = M2C_FIELD(var_r0, s32 *, 0xC);
        temp_r1 = M2C_FIELD(arg2, s32 *, 0);
        if (temp_r1 < temp_r2) {
            var_r1 = 1;
        } else if (temp_r1 > temp_r2) {
            var_r1 = 0;
        } else {
            temp_r2_2 = M2C_FIELD(var_r0, s32 *, 0x10);
            temp_r1_2 = M2C_FIELD(arg2, s32 *, 4);
            if (temp_r1_2 < temp_r2_2) {
                var_r1 = 1;
            } else if (temp_r1_2 > temp_r2_2) {
                var_r1 = 0;
            } else if ((s32) M2C_FIELD(arg2, s32 *, 8) < (s32) M2C_FIELD(var_r0, s32 *, 0x14)) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
        }
    }
    if (var_r1 != 0) {
        var_r0 = arg1 + 4;
    }
    *arg0 = var_r0;
}
