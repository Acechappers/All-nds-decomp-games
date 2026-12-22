#include "m2c.h"

s32 func_02086be0(s32);                             /* extern */
M2C_UNK func_0208b7c0(M2C_UNK, s32);                /* extern */

void func_0208d188(M2C_UNK arg0, void *arg1) {
    func_0208b7c0(arg0, func_02086be0(M2C_FIELD(arg1, s32 *, 0x1C)));
}
