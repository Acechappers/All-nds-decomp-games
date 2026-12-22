#include "m2c.h"

s32 func_0204a9b4();                                /* extern */
M2C_UNK func_0204a9c4();                 /* extern */
s32 func_0204ac8c();                          /* extern */
M2C_UNK func_0204b0c8();                      /* extern */
M2C_UNK func_0204b0f4();                      /* extern */

void func_0204aa78(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r1;
    s32 var_r4;

    var_r4 = func_0204a9b4();
    if (var_r4 == 0) {
        return;
    }
    temp_r1                   = M2C_FIELD(arg0, s32 *, 8) + 1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r1;
    if (temp_r1 < (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
        return;
    }
    if (var_r4 == 1) {
        var_r4                   = 2;
        M2C_FIELD(arg0, s8 *, 0) = 2;
        func_0204b0c8(arg0);
    }
    if (var_r4 == 2) {
        var_r1                       = M2C_FIELD(arg0, s32 *, 0x20) + M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x20) = var_r1;
        if (var_r1 <= 0) {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x20) = var_r1;
        if (var_r1 >= 0x316938) {
            var_r1 = 0x316938;
        }
        M2C_FIELD(arg0, s32 *, 0x20) = var_r1;
        M2C_FIELD(arg0, s32 *, 0x1C) = func_0204ac8c(arg0);
        temp_r2                      = M2C_FIELD(arg0, s32 *, 4);
        if (((temp_r2 > 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= (s32) M2C_FIELD(arg0, s32 *, 0x24))) ||
            ((temp_r2 < 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1C) <= (s32) M2C_FIELD(arg0, s32 *, 0x24))) || (temp_r2 == 0)) {
            func_0204a9c4(arg0, M2C_FIELD(arg0, s32 *, 0x24));
            var_r4                      = 3;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(arg0, s8 *, 0)    = 3;
        }
    }
    if (var_r4 != 3) {
        return;
    }
    if ((s32) (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0xC)) < (s32) M2C_FIELD(arg0, s32 *, 0x14)) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0) = 0;
    func_0204b0f4(arg0);
}
