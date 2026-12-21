#include "m2c.h"

s32 func_0205d880(s32);                             /* extern */

void func_020e7c10(void *arg0, s32 *arg1) {
    s32 var_r1;
    s32 var_r2;

    if (func_0205d880(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3A4), s32 *, 0x38)) != 0) {
        return;
    }
    var_r2                                                  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x18)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x32C), s16 *, 0x14) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x444) == 0) {
        var_r2 = 7;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x368), s16 *, 0x14) = (s16) (var_r2 + 1);
    if (M2C_FIELD(arg0, s32 *, 0x444) == 0) {
        var_r1 = 7;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3A4), s16 *, 0x14) = (s16) (var_r1 + 3);
    *arg1                                                   = 5;
}
