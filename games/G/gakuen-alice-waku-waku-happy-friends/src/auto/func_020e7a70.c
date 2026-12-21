#include "m2c.h"

s32 func_0205d880(s32);                             /* extern */

void func_020e7a70(void *arg0, s32 *arg1) {
    s32 var_r2;

    if (func_0205d880(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3A4), s32 *, 0x38)) != 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0)                              = 0x80000;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 4)                              = 0xD2000;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x18)                           = 1;
    var_r2                                                                           = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s16 *, 0x12)                           = 0;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s8 *, 0x167) = 2;
    if (M2C_FIELD(arg0, s32 *, 0x444) == 0) {
        var_r2 = 7;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3A4), s16 *, 0x14) = (s16) (var_r2 + 5);
    *arg1                                                   = 3;
}
