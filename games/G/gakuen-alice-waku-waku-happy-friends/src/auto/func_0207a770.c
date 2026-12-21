#include "m2c.h"

s32 func_0202a9b0(s32);                             /* extern */
M2C_UNK func_02035240(M2C_UNK);                     /* extern */
s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b68(s32, M2C_UNK);                    /* extern */

s32 func_0207a770(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0202a9b0(M2C_FIELD(arg0, s32 *, 0x280)) == 1) {
        var_r4 = 1;
        func_02035240(4);
    } else if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x298), 0) != 0) {
        var_r4 = 1;
        func_02035240(4);
    } else if (func_02063b68(M2C_FIELD(arg0, s32 *, 0x298), 8) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
