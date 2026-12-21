#include "m2c.h"

s32 func_02026c44(M2C_UNK);                         /* extern */
s32 func_02026c54(M2C_UNK);                         /* extern */
M2C_UNK func_02026c6c(M2C_UNK);                     /* extern */
s32 func_02028cb0(M2C_UNK, M2C_UNK, s32, s32);      /* extern */
M2C_UNK func_0203ab54(M2C_UNK);                     /* extern */

s32 func_020294f8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02026c44(arg1);
    if (func_02028cb0(arg0, 2, temp_r4, func_02026c54(arg1)) == 0) {
        return 0;
    }
    func_02026c6c(arg1);
    func_0203ab54(8);
    return 1;
}
