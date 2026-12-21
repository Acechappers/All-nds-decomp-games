#include "m2c.h"

s32 func_0202a2e4(s32, M2C_UNK, void *, M2C_UNK, s32, void *, s32); /* extern */

void func_020c8e1c(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    void *var_r3;

    if (M2C_FIELD(arg0, s32 *, 0x94) == -1) {
        var_r1 = 0;
        var_r3 = arg0;
        do {
            var_r1 += 1;
            M2C_FIELD(M2C_FIELD(var_r3, void **, 0xAC), s32 *, 0x18) = 0;
            var_r3 += 0x3C;
        } while (var_r1 < 4);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 0)    = 0x80000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 4)    = 0x64000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x94) = func_0202a2e4(M2C_FIELD(arg0, s32 *, 0x4F0), 3, M2C_FIELD(arg0, void **, 0x70) + 4,
                                                     -0x20000, 0x1E, arg0 + 0xA0, 0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA0) == 0) {
        return;
    }
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x52C) + 1;
    M2C_FIELD(arg0, s32 *, 0x52C) = temp_r0;
    if (temp_r0 > 4) {
        M2C_FIELD(arg0, s32 *, 0x52C) = 4;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x94)                           = -1;
    if (M2C_FIELD(arg0, s32 *, 0x540) != 0) {
        M2C_FIELD(arg0, s32 *, 0x508) = 3;
        M2C_FIELD(arg0, s32 *, 0x50C) = 7;
        M2C_FIELD(arg0, s32 *, 0x534) = 0x10;
        M2C_FIELD(arg0, s32 *, 0x518) = 0x1E;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x508) = 1;
    M2C_FIELD(arg0, s32 *, 0x50C) = 9;
    M2C_FIELD(arg0, s32 *, 0x518) = 0x3C;
}
