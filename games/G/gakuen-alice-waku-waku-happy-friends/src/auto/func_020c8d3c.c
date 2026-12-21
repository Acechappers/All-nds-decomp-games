#include "m2c.h"

s32 func_0202a2e4(s32, M2C_UNK, void *, M2C_UNK, s32, void *, s32); /* extern */
M2C_UNK func_020c9364(void *, M2C_UNK);             /* extern */

void func_020c8d3c(void *arg0) {
    s32 var_r2;
    void *var_r3;

    if (M2C_FIELD(arg0, s32 *, 0x94) == -1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 0)    = 0x80000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 4)    = 0xE0000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x94) =
            func_0202a2e4(M2C_FIELD(arg0, s32 *, 0x4F0), 7, M2C_FIELD(arg0, void **, 0x70) + 4, 0x64000, 0x1E, arg0 + 0xA0, 0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA0) == 0) {
        return;
    }
    var_r3 = arg0;
    var_r2 = 0;
    do {
        var_r2 += 1;
        M2C_FIELD(M2C_FIELD(var_r3, void **, 0xAC), s32 *, 0x18) = 1;
        var_r3 += 0x3C;
    } while (var_r2 < 4);
    M2C_FIELD(arg0, s32 *, 0x94)  = -1;
    M2C_FIELD(arg0, s32 *, 0x508) = 1;
    M2C_FIELD(arg0, s32 *, 0x50C) = 6;
    M2C_FIELD(arg0, s32 *, 0x518) = 0x78;
    func_020c9364(arg0, 0x22);
}
