#include "m2c.h"

M2C_UNK func_02030da0();            /* extern */
s32 func_02031680();                         /* extern */
M2C_UNK func_020316a4();                            /* extern */
M2C_UNK func_020316f8();                     /* extern */

void func_02030d68(M2C_UNK arg0, M2C_UNK arg1, s32 *arg2) {
    func_020316a4();
    func_02030da0(arg0, arg1);
    *arg2 = func_02031680(arg0);
    func_020316f8(arg0);
}
