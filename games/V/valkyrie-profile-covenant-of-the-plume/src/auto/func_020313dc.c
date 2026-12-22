#include "m2c.h"

s32 func_02031424();       /* extern */
s32 func_02031680();                         /* extern */
M2C_UNK func_020316a4();                            /* extern */
M2C_UNK func_020316f8();                     /* extern */

s32 func_020313dc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 *arg3) {
    s32 temp_r4;

    func_020316a4();
    temp_r4 = func_02031424(arg0, arg1, arg2);
    *arg3   = func_02031680(arg0);
    func_020316f8(arg0);
    return temp_r4;
}
