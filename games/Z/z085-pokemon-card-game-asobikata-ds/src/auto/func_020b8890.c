#include "m2c.h"

M2C_UNK func_020b8d24(M2C_UNK, s32);                /* extern */
s32 func_020c1fd8(s32);                             /* extern */
extern M2C_UNK data_020f20d0;

s32 func_020b8890(void) {
    s32 var_r4;

    var_r4 = func_020c1fd8(M2C_FIELD(M2C_FIELD(&data_020f20d0, void **, 0xC), s32 *, 0x508));
    func_020b8d24(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
