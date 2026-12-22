#include "m2c.h"

M2C_UNK func_02030c08(); /* extern */
s32 func_02031680();                         /* extern */
M2C_UNK func_020316a4();                            /* extern */
M2C_UNK func_020316f8();                     /* extern */

void func_02030bc0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4) {
    func_020316a4();
    func_02030c08(arg0, arg1, arg2, arg3);
    *arg4 = func_02031680(arg0);
    func_020316f8(arg0);
}
