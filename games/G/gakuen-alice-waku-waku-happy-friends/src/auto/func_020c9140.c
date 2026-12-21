#include "m2c.h"

M2C_UNK func_020c9364(void *, M2C_UNK);             /* extern */

s32 func_020c9140(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    void *var_r2;

    var_r4 = 0;
    var_r0 = 0;
    var_r1 = 0;
    var_r2 = arg0;
    do {
        if ((M2C_FIELD(var_r2, s32 *, 0x1C0) == -1) && (M2C_FIELD(var_r2, s32 *, 0x1C4) == -1)) {

        } else if ((M2C_FIELD(var_r2, s32 *, 0x1CC) == 1) && (M2C_FIELD(var_r2, s32 *, 0x1D0) == 1)) {
            M2C_FIELD(var_r2, s32 *, 0x1C0) = -1;
            M2C_FIELD(var_r2, s32 *, 0x1C4) = -1;
            var_r0 += 1;
            M2C_FIELD(M2C_FIELD(var_r2, void **, 0x19C), s32 *, 0x18) = 0;
            M2C_FIELD(arg0, s32 *, 0x528)                             = (s32) (M2C_FIELD(arg0, s32 *, 0x528) + 1);
        }
        var_r1 += 1;
        var_r2 += 0x3C;
    } while (var_r1 < 5);
    if (var_r0 != 0) {
        func_020c9364(arg0, 0);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x520);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x528);
    if (temp_r0 >= temp_r1) {
        M2C_FIELD(arg0, s32 *, 0x528) = temp_r1;
        if (temp_r1 == 0x64) {
            var_r4 = 2;
        } else {
            var_r4 = 1;
        }
    } else if (temp_r0 == 0x64) {
        var_r4 = 3;
    }
    return var_r4;
}
