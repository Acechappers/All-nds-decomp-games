/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020ca11c(M2C_UNK, M2C_UNK);            /* extern */

void func_02062e68(void *arg0, s32 arg1) {
    M2C_UNK var_r0;
    s8 var_r0_2;
    s8 var_r1;

    if (M2C_FIELD((arg0 + M2C_FIELD(arg0, s8 *, 0x33C1)), s8 *, 0x33A4) == 0) {
        if (arg1 != 0) {
            var_r0 = 0x65;
        } else {
            var_r0 = 0x6E;
        }
        func_020ca11c(var_r0, 2);
        M2C_FIELD((arg0 + M2C_FIELD(arg0, s8 *, 0x33C1)), s8 *, 0x33A4) = 1;
        M2C_FIELD((arg0 + M2C_FIELD(arg0, s8 *, 0x33C3)), s8 *, 0x33C4) = (s8) M2C_FIELD(arg0, s8 *, 0x33C1);
        M2C_FIELD(arg0, s8 *, 0x33C3)                                   = (s8) (M2C_FIELD(arg0, s8 *, 0x33C3) + 1);
    }
    if (M2C_FIELD(arg0, s8 *, 0x33C3) != 2) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x33C3) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C7) = 1;
    var_r1                        = M2C_FIELD((arg0 + M2C_FIELD(arg0, s8 *, 0x33C4)), s8 *, 0x33B2);
    if ((s32) var_r1 >= 0x27) {
        var_r1 -= 0x27;
    } else if ((s32) var_r1 >= 0x1A) {
        var_r1 -= 0x1A;
    } else if ((s32) var_r1 >= 0xD) {
        var_r1 -= 0xD;
    }
    var_r0_2 = M2C_FIELD((arg0 + M2C_FIELD(arg0, s8 *, 0x33C5)), s8 *, 0x33B2);
    if ((s32) var_r0_2 >= 0x27) {
        var_r0_2 -= 0x27;
    } else if ((s32) var_r0_2 >= 0x1A) {
        var_r0_2 -= 0x1A;
    } else if ((s32) var_r0_2 >= 0xD) {
        var_r0_2 -= 0xD;
    }
    if (var_r1 == var_r0_2) {
        M2C_FIELD(arg0, s8 *, 0x33C8) = 1;
    }
}
