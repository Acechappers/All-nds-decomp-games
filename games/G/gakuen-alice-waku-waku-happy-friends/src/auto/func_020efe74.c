#include "m2c.h"

M2C_UNK func_0205b064(M2C_UNK);                     /* extern */
M2C_UNK func_0205b0a8(M2C_UNK);                     /* extern */

void func_020efe74(void *arg0) {
    s32 var_r2;
    void *var_r3;

    func_0205b064(1);
    func_0205b0a8(2);
    var_r3 = arg0;
    var_r2 = 0;
    do {
        var_r2 += 1;
        M2C_FIELD(M2C_FIELD(var_r3, void **, 0x74), s32 *, 0x18) = 1;
        var_r3 += 0x3C;
    } while (var_r2 < 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C)                          = 4;
    M2C_FIELD(arg0, s32 *, 0x110)                          = 5;
}
