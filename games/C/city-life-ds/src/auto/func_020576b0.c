#include "m2c.h"

s32 func_020504ac(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_0213e830;

s32 func_020576b0(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = -1;
    temp_r0 = func_020504ac(&data_0213e830, arg0);
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r4 = 2;
            break;
        case 0:
            var_r4 = 0;
            break;
        case 1:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
